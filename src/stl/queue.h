#ifndef GQ_QUEUE
#define GQ_QUEUE

#define QUEUE_START_MAX 32

#include "../core/types.h"

template <typename T>
class Queue {
private:
	T 			data[QUEUE_START_MAX];
	uint32_t 	max_items = QUEUE_START_MAX;
	uint32_t	head; // where the head is in circular array
	uint32_t	size; // number of elements

public:
	void		Push();
	T			Pop();
};

#endif
