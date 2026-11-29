# SDR Logic Simulator

## Description

A C++ Software Defined Radio (SDR) simulator for exploring a basic digital communication chain with BPSK and QPSK. It maps input bits to I/Q symbols, applies configurable noise, demodulates received symbols, and reports recovered bits, signal power, and bit errors. Built for learning and testing fundamental SDR signal-processing conceptsSDR Logic Simulator is a C++-based educational project designed to demonstrate the fundamental operations of Software Defined Radio systems. It simulates digital modulation, signal transmission, noise addition, signal reception, demodulation, and signal performance analysis.The simulator supports BPSK and QPSK modulation techniques and uses complex numbers to represent I/Q signals.

## Features

- BPSK modulation and demodulation.
- QPSK modulation and demodulation.
- Binary input data processing.
- I/Q signal representation.
- Simulated noise channel.
- Signal power calculation.
- Bit error detection.
- Transmitter and receiver simulation.
- Automated testbench verification.

## Technologies Used

- Programming Language: C++
- Compiler: GCC / G++
- Concepts: Digital Signal Processing (DSP)
- Modulation: BPSK and QPSK
- Libraries: C++ Standard Library
- Build Tool: Makefile
- Version Control: Git and GitHub

## Repository Structure

```text
SDR-Logic-Simulator/
│
├── src/
│   ├── main.cpp
│   ├── algorithm.cpp
│   └── utilities.cpp
│
├── include/
│   └── project.h
│
├── tests/
│   └── test.cpp
│
├── data/
│   ├── sample_input.txt
│   └── sample_output.txt
│
├── docs/
│   └── working_principle.md
│
├── README.md
├── Makefile
└── LICENSE
```

## Working Principle

The SDR Logic Simulator operates through the following stages:

- Input Generation: Accepts binary input data, modulation type, and noise amplitude.
- Digital Modulation: Converts binary bits into complex symbols using BPSK or QPSK.
- Signal Transmission: Generates the modulated baseband signal.
- Channel Simulation: Adds configurable deterministic noise to the transmitted signal.
- Signal Reception: Receives the simulated noisy signal.
- Demodulation: Converts received symbols back into binary data.
- Performance Analysis: Calculates received signal power and bit errors.
- Output Generation: Displays original bits, recovered bits, signal power, and error count.

## Scope

1. The project focuses on simulating SDR baseband operations, including BPSK and QPSK modulation, signal reception, and demodulation using C++.
2. It provides basic signal power and bit error analysis to help understand digital communication processes and evaluate simulated signal performance.

## Applications

1. Learning Software Defined Radio concepts.
2. Digital modulation and demodulation analysis.
3. Basic digital communication system simulation.
4. Understanding I/Q signal representation.
5. Educational digital signal processing experiments.

## Limitations

1. Supports only BPSK and QPSK modulation techniques.
2. Uses a simplified deterministic noise model instead of a realistic wireless channel.
3. Does not process signals from physical SDR hardware.
4. Does not implement actual RF transmission or reception.
5. Does not include advanced synchronization, channel estimation, or error correction techniques.

## Sample Input

File: data/sample_input.txt

```text
modulation=BPSK
bits=10110010
noise_amplitude=0.00
```

## Sample Output

File: data/sample_output.txt

```text
================================
      SDR LOGIC SIMULATOR
================================
Modulation       : BPSK
Original Bits    : 10110010
Recovered Bits   : 10110010
Noise Amplitude  : 0.00
Received Power   : 1.0000
Bit Errors       : 0
================================
```

## QPSK Sample Input

```text
modulation=QPSK
bits=10110010
noise_amplitude=0.00
```

## QPSK Sample Output

```text
================================
      SDR LOGIC SIMULATOR
================================
Modulation       : QPSK
Original Bits    : 10110010
Recovered Bits   : 10110010
Noise Amplitude  : 0.00
Received Power   : 1.0000
Bit Errors       : 0
================================
```

## Compilation and Execution

### Prerequisites

- C++ compiler (G++)
- Make utility
- Git (optional)

### Step 1: Clone the Repository

```bash
git clone https://github.com/your-username/SDR-Logic-Simulator.git
```

### Step 2: Navigate to the Project Directory

```bash
cd SDR-Logic-Simulator
```

### Step 3: Compile the Project

```bash
make
```

### Step 4: Run the Simulator

```bash
./sdr_simulator
```

### Step 5: Run with a Custom Input File

```bash
./sdr_simulator data/sample_input.txt
```

### Step 6: Execute Testbench

```bash
make test
```

Expected test output:

```text
All SDR Simulator Tests Passed!
```

### Step 7: Clean Compiled Files

```bash
make clean
```

## Author
Sainath Reddy

## Language
C++ Programming language

## DOmain
Electronics and Communication Engineering(ECE)

## License
Released under the MIT License.seeLICENSE
