#include "TitleBST.h"


TitleBST::TitleBST()  
{
	root = nullptr;
}
TitleBST::~TitleBST() {

}

void TitleBST::insert(MusicQueueNode insertNode) 
{
	TitleBSTNode* rootNode = root;
	TitleBSTNode* node = new TitleBSTNode;
	node->set(insertNode.getTitle(), insertNode.getArtist(), insertNode.getRunTime());

	if (root == nullptr)
	{
		root = node;
	}
	else
	{
		while (1)
		{
			if (node->getTitle() > rootNode->getTitle())	//right subtree
			{
				if (rootNode->getRight() == nullptr)
				{
					rootNode->setRight(node);
					rootNode->countUp();
					break;
				}
				rootNode = rootNode->getRight();
			}
			else if (node->getTitle() < rootNode->getTitle())	//left subtree
			{
				if (rootNode->getLeft() == nullptr)
				{
					rootNode->setLeft(node);
					rootNode->countUp();
					break;
				}
				rootNode = rootNode->getLeft();
			}
			else
			{
				rootNode->set(insertNode.getTitle(), insertNode.getArtist(), insertNode.getRunTime());
				rootNode->countUp();
			}
		}
		
	}

}

TitleBSTNode* TitleBST::search(string title) 
{
	TitleBSTNode* rootNode = root;
	while (1)
	{
		if (rootNode->getTitle() == title)
		{
			return rootNode;
		}
		else if (rootNode->getTitle() < title)
		{
			rootNode = rootNode->getRight();
		}
		else
		{
			rootNode = rootNode->getLeft();
		}
	}
}

void TitleBST::print() {

}
svoid TitleBST::delete_node() {

}