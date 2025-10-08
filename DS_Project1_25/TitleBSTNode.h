#pragma once
#include "TitleBST.h"
#include "MusicQueueNode.h"
#include <vector>

class TitleBSTNode {
private:
	string title;
	vector<string> artist;
	
	vector<string> run_time;
	int count;
	TitleBSTNode* left;
	TitleBSTNode* right;
public:
	TitleBSTNode() {}
	~TitleBSTNode() {}

	void set(string titile, string artist, string run_time) 
	{
		this->title = title;
		this->artist.push_back(artist);
		this->run_time.push_back(run_time);
	}

	TitleBSTNode* search(string title) {
	
	}

	string getTitle()
	{
		return title;
	}

	TitleBSTNode* getRight()
	{
		return right;
	}

	TitleBSTNode* getLeft()
	{
		return left;
	}

	void setRight(TitleBSTNode* right)
	{
		this->right = right;
	}

	void setLeft(TitleBSTNode* left)
	{
		this->left = left;
	}
	void countUp()
	{
		count++;
	}
};