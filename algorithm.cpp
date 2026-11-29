#include "project.h"
#include <cmath>

vector<complex<double>> modulate(
    const string& bits,
    const string& modulation
) {
    vector<complex<double>> symbols;

    const double scale = 1.0 / sqrt(2.0);

    if (modulation == "BPSK") {

        for (char bit : bits) {

            double value = (bit == '0') ? 1.0 : -1.0;

            symbols.push_back(
                complex<double>(value, 0.0)
            );
        }
    }

    else if (modulation == "QPSK") {

        for (size_t i = 0; i < bits.length(); i += 2) {

            char b1 = bits[i];
            char b2 = (i + 1 < bits.length())
                      ? bits[i + 1] : '0';

            double I = (b1 == '0') ? scale : -scale;
            double Q = (b2 == '0') ? scale : -scale;

            symbols.push_back(complex<double>(I, Q));
        }
    }

    return symbols;
}

vector<complex<double>> addNoise(
    const vector<complex<double>>& signal,
    double amplitude
) {
    vector<complex<double>> received;

    const double noiseI[] = {
        0.2, -0.3, 0.1, -0.2, 0.3
    };

    const double noiseQ[] = {
        -0.1, 0.2, -0.3, 0.1, 0.2
    };

    for (size_t i = 0; i < signal.size(); i++) {

        double ni = noiseI[i % 5] * amplitude;
        double nq = noiseQ[i % 5] * amplitude;

        received.push_back(
            complex<double>(
                signal[i].real() + ni,
                signal[i].imag() + nq
            )
        );
    }

    return received;
}

string demodulate(
    const vector<complex<double>>& received,
    const string& modulation
) {
    string recovered;

    if (modulation == "BPSK") {

        for (const auto& symbol : received) {

            recovered +=
                (symbol.real() >= 0) ? '0' : '1';
        }
    }

    else if (modulation == "QPSK") {

        for (const auto& symbol : received) {

            recovered +=
                (symbol.real() >= 0) ? '0' : '1';

            recovered +=
                (symbol.imag() >= 0) ? '0' : '1';
        }
    }

    return recovered;
}

double calculatePower(
    const vector<complex<double>>& signal
) {
    if (signal.empty()) {
        return 0.0;
    }

    double total = 0.0;

    for (const auto& symbol : signal) {

        total += norm(symbol);
    }

    return total / signal.size();
}

int calculateErrors(
    const string& original,
    const string& recovered
) {
    int errors = 0;

    size_t length = min(
        original.length(),
        recovered.length()
    );

    for (size_t i = 0; i < length; i++) {

        if (original[i] != recovered[i]) {
            errors++;
        }
    }

    errors += abs(
        static_cast<int>(original.length()) -
        static_cast<int>(recovered.length())
    );

    return errors;
}
