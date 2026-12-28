#include "OperatingSystem.h"
#include <cstdint>
#include <cstdlib>

int main() {

extern enum proc_state;
extern struct ProcessControlBlock;
uint8_t PID = 0;
uint16_t memoryPointer = 0;

OperatingSystem OS;

while (1) {
	// Create process at random
	uint8_t rand_burst_time = 1 + (std::rand() % 256);
	uint8_t rand_priority = std::rand() % 256;
	PID++;
	memoryPointer++;
	OS.insertProcess(PID, RDY, rand_priority, memoryPointer, rand_burst_time);
	}

}