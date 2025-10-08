#include "ArtistBST.h"


ArtistBST::ArtistBST() 
{
	root = nullptr;
	
}
ArtistBST::~ArtistBST() 
{

}

void ArtistBST::insert(MusicQueueNode insertNode) 
{
	ArtistBSTNode* rootNode = root;
	ArtistBSTNode* node = new ArtistBSTNode;

	
	node->set(insertNode.getArtist(), insertNode.getTitle(), insertNode.getRunTime());

	if (root == nullptr)
	{
		root = node;

	}
	else
	{
		while (1)
		{
			if (node->getArtist() > rootNode->getArtist())	//right subtree
			{
				if (rootNode->getRight() == nullptr)
				{
					rootNode->setRight(node);
					rootNode->countUp();
					break;
				}
				rootNode = rootNode->getRight();

			}
			else if(node->getArtist().compare(rootNode->getArtist())<0)	//left subtree
			{
				if (rootNode->getLeft() == nullptr)
				{
					rootNode->setLeft(node);
					rootNode->countUp();
					break;
				}
				rootNode = rootNode->getLeft();

			}
			else	//same artist
			{
				rootNode->set(insertNode.getArtist(), insertNode.getRunTime(), insertNode.getTitle());
				rootNode->countUp();
			}
		}
		
	}
}

ArtistBSTNode*  ArtistBST::search(string artist) 
{
	ArtistBSTNode* rootNode = root;
	while (1)
	{
		if (rootNode->getArtist() == artist)	//ÀÏÄ¡ÇÔ
		{
			return rootNode;
		}
		else if (rootNode->getArtist() < artist)
		{
			rootNode = rootNode->getRight();
		}
		else
		{
			rootNode = rootNode->getLeft();
		}
	}
}


void ArtistBST::print() {

}

void ArtistBST::delete_node() {

}