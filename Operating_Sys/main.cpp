#include "OperatingSystem.h"

int main() {

bool eventLogging;
uint8_t PID = 0;
uint8_t memoryPointer = 0;

OperatingSystem OS;

while (1) {
	// Create process at random
	uint8_t rand_burst_time = 1 + (std::rand() % 255);
	uint8_t rand_priority = std::rand() % 256;
	PID++;
	memoryPointer++;
	OS.insertProcess(PID, RDY, rand_priority, memoryPointer, rand_burst_time);
	}

}