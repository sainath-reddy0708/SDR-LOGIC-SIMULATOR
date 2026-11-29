#include "project.h"
#include <fstream>
#include <iomanip>
#include <stdexcept>
#include <cctype>

SDRConfig readInput(const string& filename) {

    SDRConfig config;

    config.modulation = "BPSK";
    config.bits = "";
    config.noiseAmplitude = 0.0;

    ifstream file(filename);

    if (!file.is_open()) {
        throw runtime_error("Unable to open input file.");
    }

    string line;

    while (getline(file, line)) {

        size_t pos = line.find('=');

        if (pos == string::npos) {
            continue;
        }

        string key = line.substr(0, pos);
        string value = line.substr(pos + 1);

        if (key == "modulation") {
            config.modulation = value;
        }

        else if (key == "bits") {
            config.bits = value;
        }

        else if (key == "noise_amplitude") {
            config.noiseAmplitude = stod(value);
        }
    }

    if (config.modulation != "BPSK" &&
        config.modulation != "QPSK") {
        throw runtime_error("Unsupported modulation.");
    }

    if (config.bits.empty()) {
        throw runtime_error("Input bit sequence is empty.");
    }

    for (char bit : config.bits) {

        if (bit != '0' && bit != '1') {
            throw runtime_error("Invalid binary input.");
        }
    }

    if (config.modulation == "QPSK" &&
        config.bits.length() % 2 != 0) {
        throw runtime_error(
            "QPSK requires an even number of input bits."
        );
    }

    if (config.noiseAmplitude < 0.0) {
        throw runtime_error(
            "Noise amplitude cannot be negative."
        );
    }

    return config;
}

void displayResults(
    const SDRConfig& config,
    const string& recovered,
    double power,
    int errors
) {
    cout << "\n================================\n";
    cout << "      SDR LOGIC SIMULATOR       \n";
    cout << "================================\n";

    cout << "Modulation       : "
         << config.modulation << endl;

    cout << "Original Bits    : "
         << config.bits << endl;

    cout << "Recovered Bits   : "
         << recovered << endl;

    cout << "Noise Amplitude  : "
         << config.noiseAmplitude << endl;

    cout << fixed << setprecision(4);

    cout << "Received Power   : "
         << power << endl;

    cout << "Bit Errors       : "
         << errors << endl;

    cout << "================================\n";
}
