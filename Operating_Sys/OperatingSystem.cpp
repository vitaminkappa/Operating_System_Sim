#include "OperatingSystem.h"

// 5 state process model, ability to switch between RR and priority-based scheduling
// Priority Scheduling First

class OperatingSystem {
private:
	std::vector <ProcessControlBlock> processList;
	std::priority_queue <ProcessControlBlock> readyQueue;
	std::queue <ProcessControlBlock> blockedQueue;
	struct IO
	{
		std::string IO_name;
		uint8_t IO_count;

	};
public:
	OperatingSystem() {
		processList.reserve(256); // Reserve space for 256 processes

	}

	void getProcessList();

	void insertProcess(uint8_t pid, proc_state pstate, uint8_t prior, uint8_t mem_pointer, uint8_t btime) {
		ProcessControlBlock process = { pid, pstate, prior, mem_pointer, btime };
		processList.push_back(process);
	}

	void removeProcess(ProcessControlBlock& proc) 
	{
		auto it = std::find(processList.begin(), processList.end(), proc);
		processList.erase(it);
	}

	void updateBurstTime(ProcessControlBlock& proc, uint8_t bt) {
		if (proc.burst_time - bt <= 0) {
			removeProcess(proc);
		}
		else {
			proc.burst_time = proc.burst_time - bt;
		}
	}

	void blockProcess(const ProcessControlBlock& proc) // Only currently running process (highest priority) gets blocked
	{
		readyQueue.pop();
		blockedQueue.push(proc);
	}

	void unblockProcess();


	void changePriority(ProcessControlBlock& proc, uint8_t p)
	{
		proc.priority = p;
	}

	void suspendProcess();
	void unsuspendProcess();

	bool comparePriority(const ProcessControlBlock& proc1, const ProcessControlBlock& proc2) 
	{
		return proc1.priority < proc2.priority;
	}

	

};
