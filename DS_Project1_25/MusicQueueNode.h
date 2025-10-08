#pragma once
//#include "MusicQueue.h"
#include <string>
#include <cstring>
#include <sstream>

using namespace std;

class MusicQueueNode {
private:
	string artist;
	string title;
	string run_time;

	MusicQueueNode* next;
	MusicQueueNode* prev;

public:
	MusicQueueNode() {}
	~MusicQueueNode() {}

	void insert(string artist, string title, string run_time) 
	{
		this->artist = artist;
		this->title = title;
		this->run_time = run_time;

	}

	bool exist() 
	{
		if (this->prev == nullptr)
		{
			return false;
		}
		return true;
	}

	string getArtist() const
	{
		return artist;
	}

	string getTitle() const
	{
		return title;
	}

	string getRunTime() const
	{
		return run_time;
	}

	MusicQueueNode* getNext() const
	{
		return next;
	}
	MusicQueueNode* getPrev() const
	{
		return prev;
	}
	void setNext(MusicQueueNode* node)
	{
		this->next = node;
	}
	void setPrev(MusicQueueNode* node)
	{
		this->prev = node;
	}
};