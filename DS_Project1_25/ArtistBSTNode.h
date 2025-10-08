#pragma once
#include "ArtistBST.h"
#include "MusicQueueNode.h"
#include <vector>

class ArtistBSTNode {
private:
	string artist;
	vector<string> title;
	//string run_time;

	//ori:vector<int> rt;->¿Ö intÁö
	vector<string> run_time; 
	int count; 
	ArtistBSTNode* left;
	ArtistBSTNode* right;

public:
	ArtistBSTNode() 
	{
		count = 0;
	}
	~ArtistBSTNode(){}


	void set(string artist, string title, string run_time) 
	{
		this->artist = artist;
		this->title.push_back(title);
		this->run_time.push_back(run_time);
	}
	void search() 
	{

	}
	string getArtist()
	{
		return artist;
	}
	vector<string>& getTitle()
	{
		return title;
	}

	vector<string>& getRunTime()
	{
		return run_time;
	}

	ArtistBSTNode* getLeft()
	{
		return left;
	}

	ArtistBSTNode* getRight()
	{
		return right;
	}

	void setLeft(ArtistBSTNode* left)
	{
		this->left = left;
	}

	void setRight(ArtistBSTNode* right)
	{
		this->right = right;
	}

	void countUp()
	{
		count++;
	}

	int getcount()
	{
		return count;
	}
};

