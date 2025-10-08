#include "Manager.h"
#include <string>
#include <cstring>
#include <fstream>
#include <iostream>
#include <sstream>

using namespace std;

Manager::Manager() 
{
	
}

Manager::~Manager() {

}
void Manager::ErrorCode(int code)
{
	cout << "========ERROR========\n"<<code<<"\n=======================\n";

}

void Manager::run(const char* command) 
{
	string cmd;
	//open command file and create log file
	fcmd.open(command);
	flog.open("log.txt");

	/*if (!fcmd)
	{
		flog<<""
	}*/
	//process command 
	for (int i = 0; i != '\0'; i++)
	{
		fcmd >> cmd;
		if (cmd=="LOAD")
		{
			LOAD();
		}
		else if(cmd=="ADD")
		{
			ADD();
		}
		else if (cmd == "QPOP")
		{

		}
		else if (cmd == "SEARCH")
		{

		}
		else if (cmd == "MAKEPL")
		{

		}
		else if (cmd == "PRINT")
		{

		}
		else if (cmd == "DELETE")
		{

		}
		else if (cmd == "EXIT")
		{

		}
		else //wrong command
		{
			ErrorCode(1000);
		}
		//file close
		fcmd.close();
		flog.close();

		return;
	}
}

void Manager::LOAD() 
{
	ifstream fmusic;
	fmusic.open("Music_List.txt");
	
	
	if (!fmusic.is_open())//file open failure
	{
		ErrorCode(100);	//print error code at log file
		return;
	}
	
	/*if (q.exist())
	{
		ErrorCode(100);
		fmusic.close();
		return;
	}*/

	flog << "========LOAD========\n";

	string info, artist, title, runTime;
	
	while (getline(fmusic, info))	//read until file's end
	{
		stringstream ss(info);
		getline(ss, artist, '|');
		getline(ss, title, '|');
		getline(ss, runTime);
		flog << artist << "/" << title << "/" << runTime << "\n";
		q.push(artist, title, runTime);
	}
	
	flog << " =======================\n";
	
	fmusic.close();
	
	
	
}

void Manager::ADD() 
{
	flog << "========ADD========\n";
	string info, artist, title, runTime;

	getline(fcmd, info);	//Read command after "ADD" command

	//process exeption & delete white space
	if (!info.empty() && info[0] == ' ')
	{
		info.erase(0, 1);
	}
	stringstream ss(info);
	getline(ss, artist, '|');
	getline(ss, title, '|');
	getline(ss, runTime);
	
	//checking  queue is full
	if (q.full())
	{
		ErrorCode(200);
		return;
	}
	//check and process exeption
	if (artist.empty() || title.empty() || runTime.empty())
	{
		ErrorCode(200);
		return;
	}

	//check duplication
	if (q.exist(artist, title))
	{
		ErrorCode(200);
		return;
	}


	flog << artist << "/" << title << "/" << runTime << "\n";
	q.push(artist, title, runTime);
	flog << " ====================\n";

}

void Manager::QPOP() 
{
	
	if (q.empty())
	{
		ErrorCode(300);
		return;
	}
	
	while (!q.empty())
	{
		MusicQueueNode* popNode = q.pop();
		
	}


}

void Manager::SEARCH() 
{
	string option, artist, title, song;
	fcmd >> option;

	
	if (option == "ARTIST")
	{
		fcmd >> artist;
		ArtistBSTNode* node = ab.search(artist);

		vector<string>& titles = node->getTitle();
		vector<string>& runTimes = node->getRunTime();

		if (node == nullptr)	//finding faliure case
		{
			ErrorCode(400);
			return;
		}
		else
		{
			flog << " ========SEARCH========\n";
			for (int i = 0; i < node->getcount(); i++)
			{
				flog << node->getArtist() << "/" << titles[i] << "/" << runTimes[i] << "\n";
			}
			flog << "====================\n";
			
		}
		
	}
	else if (option == "TITLE")
	{
		fcmd >> title;
	}
	else if (option == "SONG")
	{
		
	}
	else
	{
		ErrorCode(400);
		return;
	}
}

void Manager::MAKEPL() {
	
}

void Manager::PRINT() {
	
}

void Manager::DELETE() {
	
}

void Manager::EXIT() {

}