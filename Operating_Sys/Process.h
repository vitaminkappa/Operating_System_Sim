#ifndef PROCESS_H
#define PROCESS_H

class Process {
private:
	uint8_t processID;
public:
	void loadtoreadyQueue();

	void  setProcessID(uint8_t id);

}


#endif 
