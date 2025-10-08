#include "MusicQueue.h"


MusicQueue::MusicQueue() 
{
	head = nullptr;
	rear = nullptr;

}

MusicQueue::~MusicQueue() {

}

bool MusicQueue::empty() 
{
	if (head==nullptr)	
	{
		return true;
	}
	return false;

}

bool MusicQueue::exist(string artist, string title) //check duplication
{
	MusicQueueNode* current = head;
	while (current != nullptr)
	{
		if ((current->getArtist() == artist) && (current->getTitle() == title))
		{
			return true;
		}
		current = current->getNext();
	}
	return false;
}

bool MusicQueue::full()
{
	if (size > 100)
	{
		return true;
	}
	return false;
}

void MusicQueue::push(string artist, string title, string run_time)
{
	if (size>100)	//check size. If size over 100, the program prints error code and exit.
	{
		exit(1);
	}
	MusicQueueNode* newNode = new MusicQueueNode();	//create dynamically a new node 
	newNode->insert(artist, title, run_time);	//Use insert function to set music's information

	if (empty()) {
		head = newNode;
		rear = newNode;
	}
	else {
		// Otherwise, add the new node to the end of the list and update the rear pointer.
		rear->setNext(newNode);	
		rear = newNode;
	}

	size++;
	
}

MusicQueueNode* MusicQueue::pop()
{
	if (empty())	//Check if the queue is empty
	{
		exit(1);	
	}

	//Queue is  FIFO struct, so pop from head 
	MusicQueueNode* popNode = head;
	head = head->getNext();
	if (head == nullptr)	//If the queue become a empty queue, rear is set a nullptr
	{
		rear = nullptr;
	}
	size--;

	return popNode;
}

MusicQueueNode* MusicQueue::front() 
{
	return head;
}