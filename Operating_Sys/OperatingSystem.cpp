#include <queue>
#include <vector>
#include <memory>
#include <cstdlib>
#include <cstdint>
#include "OperatingSystem.h"

// 5 state process model, ability to switch between RR and priority-based scheduling
// Priority Scheduling First

enum proc_state { RUN, RDY, BLKD, RDY_SUS, BLKD_SUS };

struct ProcessControlBlock {
	uint8_t	processID; // Max 256 processes
	proc_state state;
	uint8_t priority; // Only used for priority-based scheduling
	uint16_t memoryPointer; // Index to memory array
	uint8_t burst_time;
};


class OperatingSystem {
private:
	std::vector <ProcessControlBlock> processList;
	std::queue <ProcessControlBlock> readyQueue;
	std::queue <ProcessControlBlock> blockedQueue;
public:
	OperatingSystem() {
		processList.reserve(256); // Reserve space for 256 processes

	}
	void insertProcess(uint8_t pid, proc_state pstate, uint8_t priority, uint16_t mem_pointer, uint8_t btime) {
		ProcessControlBlock process = { pid, pstate, priority, mem_pointer, btime };
		processList.push_back(process);
	}
	void blockProcess();
	void updateBurstTime();
	void getProcessList();

};
