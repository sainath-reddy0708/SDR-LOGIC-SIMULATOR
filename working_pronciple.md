# Working Principle of SDR Logic Simulator

## 1. Input Generation
The simulator accepts binary input data,
modulation type, and noise amplitude.

## 2. Digital Modulation
The input bits are converted into complex
symbols using BPSK or QPSK modulation.

## 3. Signal Transmission
The generated symbols represent the
transmitted digital communication signal.

## 4. Channel Simulation
Noise is added to the transmitted signal
to represent channel disturbances.

## 5. Signal Reception
The receiver obtains the noisy complex
symbols from the simulated channel.

## 6. Demodulation
The received symbols are converted back
into binary data using BPSK or QPSK
decision rules.

## 7. Performance Analysis
The simulator calculates received signal
power and the number of bit errors.

## 8. Output
The original and recovered bit sequences
are displayed for comparison.
