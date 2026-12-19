#include <iostream>
#include <queue>
#include <vector>
#include <memory>
#include <cstdlib>
#include "Process.h"

#ifndef OS_H
#define OS_H

// 5 state process model, ability to switch between RR and priority-based scheduling
// Priority Scheduling First

class OS {
private:
	std::vector <Process> processList;
	std::queue <Process> readyQueue;
	std::queue <Process> blockedQueue;
public:
	void insertProcess(uint8_t PID, uint8_t b_time, ) {

	}
	void getProcessList();



};

enum state { RUN, RDY, BLKD, RDY_SUS, BLKD_SUS };


struct ProcessControlBlock {
	uint8_t	processID; // Max 256 processes
	enum state;
	uint8_t priority; // Only used for priority-based scheduling
	int memoryPointer; // Index to memory array
	uint8_t burst_time;
};

uint8_t PID = 0;


while (//) {
	int rand_burst_time = std::rand() % 31;
	OS.insertProcess(uint8_t rand_burst_time, )
}

#endif