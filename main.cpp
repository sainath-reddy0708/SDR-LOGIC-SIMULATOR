#include "project.h"
#include <stdexcept>

int main(int argc, char* argv[]) {

    try {

        string filename = "data/sample_input.txt";

        if (argc > 1) {
            filename = argv[1];
        }

        SDRConfig config = readInput(filename);

        // Transmitter section
        vector<complex<double>> transmitted =
            modulate(
                config.bits,
                config.modulation
            );

        // Channel section
        vector<complex<double>> received =
            addNoise(
                transmitted,
                config.noiseAmplitude
            );

        // Receiver section
        string recovered =
            demodulate(
                received,
                config.modulation
            );

        // Signal analysis
        double power =
            calculatePower(received);

        int errors =
            calculateErrors(
                config.bits,
                recovered
            );

        // Display results
        displayResults(
            config,
            recovered,
            power,
            errors
        );

    }

    catch (const exception& e) {

        cerr << "Error: " << e.what() << endl;

        return 1;
    }

    return 0;
}
