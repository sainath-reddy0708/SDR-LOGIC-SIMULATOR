#include "project.h"
#include <cassert>
#include <iostream>

int main() {

    // Test 1: BPSK modulation
    vector<complex<double>> bpsk =
        modulate("1010", "BPSK");

    assert(bpsk.size() == 4);

    // Test 2: BPSK demodulation
    string recovered =
        demodulate(bpsk, "BPSK");

    assert(recovered == "1010");

    // Test 3: QPSK modulation
    vector<complex<double>> qpsk =
        modulate("10110010", "QPSK");

    assert(qpsk.size() == 4);

    // Test 4: QPSK demodulation
    string qpskResult =
        demodulate(qpsk, "QPSK");

    assert(qpskResult == "10110010");

    // Test 5: Signal power
    double power = calculatePower(bpsk);

    assert(power > 0.99 && power < 1.01);

    // Test 6: Bit error calculation
    int errors = calculateErrors(
        "1010", "1011"
    );

    assert(errors == 1);

    // Test 7: Noise addition
    vector<complex<double>> noisy =
        addNoise(bpsk, 0.0);

    assert(
        demodulate(noisy, "BPSK") == "1010"
    );

    cout << "All SDR Simulator Tests Passed!"
         << endl;

    return 0;
}
