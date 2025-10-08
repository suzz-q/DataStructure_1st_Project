#pragma once
#include "MusicQueueNode.h"

class MusicQueue {
private:
	MusicQueueNode* head;
	MusicQueueNode* rear;

	MusicQueueNode list[100]; 
	int size = 0;
public:
	MusicQueue();
	~MusicQueue();

	bool empty();
	bool exist(string artist, string title);
	bool full();
	void push(string artist, string title, string run_time);
	MusicQueueNode* pop();
	MusicQueueNode* front();
};