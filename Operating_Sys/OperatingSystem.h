#ifndef OPERATINGSYSTEM_H
#define OPERATINGSYSTEM_H

#include <semaphore>
#include <string>
#include <iostream>
#include <algorithm>
#include <cstdint>
#include <queue>
#include <vector>

// 5 state process model, ability to switch between RR and priority-based scheduling

enum proc_state { RUN, RDY, BLKD, RDY_SUS, BLKD_SUS };

struct ProcessControlBlock {
	uint8_t	processID; // Max 256 processes
	proc_state state;
	uint8_t priority; // Only used for priority-based scheduling
	uint8_t memoryPointer; // Index to memory array
	uint8_t burst_time;

	bool operator==(const ProcessControlBlock& proc) const {
		return processID == proc.processID;
	}
};

class OperatingSystem {
private:
	std::vector <ProcessControlBlock> processList;
	std::priority_queue <ProcessControlBlock> readyQueue;
	std::queue <ProcessControlBlock> blockedQueue;
	struct IO;
public:
	OperatingSystem();
	void getProcessList();
	void insertProcess(uint8_t pid, proc_state pstate, uint8_t prior, uint8_t mem_pointer, uint8_t btime);
	void removeProcess(ProcessControlBlock& proc);
	void updateBurstTime(ProcessControlBlock& proc, uint8_t bt);
	void blockProcess();
	void unblockProcess();
	void updateBurstTime();
	void changePriority(const ProcessControlBlock& proc, uint8_t p);
	void suspendProcess();
	void unsuspendProcess();
	bool comparePriority(const ProcessControlBlock& proc1, const ProcessControlBlock& proc2);
};

#endif