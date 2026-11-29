#ifndef PROJECT_H
#define PROJECT_H

#include <iostream>
#include <vector>
#include <complex>
#include <string>

using namespace std;

struct SDRConfig {
    string modulation;
    string bits;
    double noiseAmplitude;
};

vector<complex<double>> modulate(
    const string& bits,
    const string& modulation
);

vector<complex<double>> addNoise(
    const vector<complex<double>>& signal,
    double amplitude
);

string demodulate(
    const vector<complex<double>>& received,
    const string& modulation
);

double calculatePower(
    const vector<complex<double>>& signal
);

int calculateErrors(
    const string& original,
    const string& recovered
);

SDRConfig readInput(const string& filename);

void displayResults(
    const SDRConfig& config,
    const string& recovered,
    double power,
    int errors
);

#endif
