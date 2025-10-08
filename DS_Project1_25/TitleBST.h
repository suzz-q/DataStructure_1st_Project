#pragma once
#include "TitleBSTNode.h"

class TitleBST {
private:
	TitleBSTNode* root;
	TitleBSTNode* parent;
	string data;
	TitleBSTNode* target;

public:
	TitleBST();
	~TitleBST();

	void insert(MusicQueueNode insertNode);
	TitleBSTNode* search(string title);
	void print();
	void delete_node();
};