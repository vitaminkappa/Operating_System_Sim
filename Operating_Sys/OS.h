#include <iostream>
#include <queue>
#include <vector>
#include <memory>
#include <cstdlib>
#include "Process.h"

#ifndef OS_H
#define OS_H

// 5 state process model, ability to switch between RR and priority-based scheduling

class OS {
private:
	std::vector <Process> processList;
	std::queue <Process> readyQueue;
public:
	void insertProcess(uint8_t b_time, );
	void getProcessList();



};


struct ProcessControlBlock {
	uint8_t	processID; // Max 256 processes
	enum state;
	uint8_t priority; // Only used for priority-based scheduling
	int memoryPointer; // Index to memory array
	uint8_t burst_time;
};


while (//) {
	int rand_burst_time = std::rand() % 31;
	OS.insertProcess
}

#endif