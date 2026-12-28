#ifndef OPERATINGSYSTEM_H
#define OPERATINGSYSTEM_H

#include <cstdint>
#include <queue>
#include <vector>

// 5 state process model, ability to switch between RR and priority-based scheduling

extern enum proc_state;

extern struct ProcessControlBlock;

class OperatingSystem {
private:
	std::vector <ProcessControlBlock> processList;
	std::queue <ProcessControlBlock> readyQueue;
	std::queue <ProcessControlBlock> blockedQueue;
public:
	OperatingSystem();
	void getProcessList();
	void insertProcess(uint8_t pid, proc_state pstate, uint8_t priority, uint16_t mem_pointer, uint8_t btime);
	void removeProcess();
	void blockProcess();
	void unblockProcess();
	void updateBurstTime();
	void changePriority();
	void suspendProcess();
	void unsuspendProcess();
};

#endif