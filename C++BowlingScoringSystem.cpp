/*
	CSC305 Group Project
	Bowling Scores Console project

	Team members;
 	 - Muhammad Zahiruddin bin Othman
	 - Anis Safiyyah binti Talaha
	 - Nurin Ewani binti Shahudin
 
*/

#include <iostream>
#include <string>

using namespace std;

int main() 
{
	int scores[10][3];       					//Declaring scores for 10 frames and 2 throws (2 additional throws at frame 10 if strike)
	int throws[10];   							//A variable to determine the number of throws for each frame
	int frameTotal[10];							//A variable to count the total scores of frames
	int currentFrame, highest = 0;   			//Number of current frame(to check the node of throws for latest frame) and highest score
	char nextPlayer = 'Y';						//Check condition for new player
	string name = " ", winner = " "; 			//variables for next player, player's name and the winner
	
	cout << "\n\t  Welcome to C++ Bowling Console Gaming Score Board " << endl;
	while(toupper(nextPlayer) == 'Y')	//Check condition for loop
	{
		currentFrame = 0;
		//Input player's name
		cout << "\n\t  Enter you name: ";
		cin >> name;
		
		do //For throws under 10 frame
		{
	    	cout << "\n\t  FRAME " << currentFrame + 1 << endl;
	    	cout << "\n\t   Shot 1: ";
	    	cin >> scores[currentFrame][0]; // first score for first throw of this currentFrame
	
	    	if (scores[currentFrame][0] == 10)//got a strike
	    	{
	        	cout << "\n\t\t\tPerfect Strike!!" << endl;
	        	throws[currentFrame] = 2; //Setting number of throws for this frame has been fully used
	        	currentFrame++; //Move to next frame from the current frame
	    	}
	    	else if (scores[currentFrame][0] <= 10 && scores[currentFrame][0] >= 0)
	    	{
	        	cout << "\t   Shot 2: ";
	        	cin >> scores[currentFrame][1]; //second score for next throw of this currentFrame
	
	        	if (scores[currentFrame][0] + scores[currentFrame][1] == 10)//got a spare
	        	{
	            	cout << "\n\t\t\tNice, Spare!!" << endl;
	            	throws[currentFrame] = 1; //Setting 1 more throw left for thi frame
	            	currentFrame++; //Move to next frame from the current frame
	        	}
	        	else if ((scores[currentFrame][1] > 10 || scores[currentFrame][1] < 0) ||
				(scores[currentFrame][0] + scores[currentFrame][1] > 10)) //check if the scores entered are not valid
			    {
			    	cout << "\n\t\t\tINVALID SCORE." << endl;
				}
	        	else//none of the other 2
	        	{
	            	cout << "\n\t\tTry better next throw!\n" << endl; 
	            	throws[currentFrame] = 0; //Setting no more throws left for this frame
	            	currentFrame++; //Move to next frame from the current frame
				}
	    	}
	    	else
	    		cout << "\n\t\t\tINVALID SCORE." << endl; //to check if the scores is valid or not
		}
		while (currentFrame < 9);
	
		do //Throws for frame 10
		{
	    	cout << "\n\t  FRAME " << currentFrame + 1 << endl;
	    	cout << "\n\t   Shot 1: ";
	    	cin >> scores[currentFrame][0]; // first score for first throw of this currentFrame
	
	    	if (scores[currentFrame][0] == 10) //if got a strike in the first ball
	    	{
	       		cout << "\n\t\t\tPerfect Strike!!" << endl;
	        	throws[currentFrame] = 2;
	        	
	        	cout << "\t   Shot 2: ";
	        	cin >> scores[currentFrame][1];
	        	
	        	if (scores[currentFrame][1] == 10) //if got another strike
	        	{
	        		cout << "\n\t\t\tPerfect Strike!!" << endl;
				}
				
	        	cout << "\t   Shot 3: ";
	        	cin >> scores[currentFrame][2];
	        	
	        	if (scores[currentFrame][2] == 10 && (scores[currentFrame][1] >= 0 && scores[currentFrame][1] <= 10)) //3 strike in a row
	        	{
	        		cout << "\n\t\t\tPerfect Strike!!" << endl;
	        		currentFrame++;
				}
				else if (scores[currentFrame][1] + scores[currentFrame][2] == 10) //a strike and a spare
				{
					cout << "\n\t\t\tNice, Spare!!" << endl;
					currentFrame++;
				}
				else if (scores[currentFrame][1] > 10 || scores[currentFrame][1] < 0 ||
				scores[currentFrame][2] > 10 || scores[currentFrame][2] < 0) //check if the scores entered are not valid
			    {
			    	cout << "\n\t\t\tINVALID SCORE." << endl;
				}
				else //only a strike
				{
					cout << "\n\tTry better next throw!\n" << endl;
					currentFrame++;
				}
	    	}
	    	else if (scores[currentFrame][0] <= 10 && scores[currentFrame][0] >= 0)//if there's no strike in the first ball
	    	{
	        	cout << "\t   Shot 2: ";
	        	cin >> scores[currentFrame][1];
	
	        	if (scores[currentFrame][0] + scores[currentFrame][1] == 10)//if got a spare
	        	{
	            	cout << "\n\t\t\tNice, Spare!!" << endl;
	            	throws[currentFrame] = 1;
	            	
	            	cout << "\t   Shot 3: ";
	            	cin >> scores[currentFrame][2];
	            	
	            	if (scores[currentFrame][2] == 10)
	        		{
	        			cout << "\n\t\t\tPerfect Strike!!" << endl;
	        			currentFrame++;
					}
					else if (scores[currentFrame][2] > 10 || scores[currentFrame][2] < 0) //check if the scores entered are not valid
			    	{
			    		cout << "\n\t\t\tINVALID SCORE." << endl;
			    	}
					else
					{
						cout << "\n\tTry better next throw!\n" << endl;
						currentFrame++;
					}
	        	}
	        	else if (scores[currentFrame][1] > 10 || scores[currentFrame][1] < 0) //check if the scores entered are not valid
			    {
			    	cout << "\n\t\t\tINVALID SCORE." << endl;
				}
	        	else
	        	{
	            	throws[currentFrame] = 0;
	            	currentFrame++;
	        	}
	    	}
	    	else//invalid score
	    		cout << "\n\t\t\tINVALID SCORE." << endl;
		}
		while (currentFrame < 10);
		
		//calculating total score for frame 1
		switch(throws[0])
		{
			case 0://neither for strike nor spare
	    	frameTotal[0] = scores[0][0] + scores[0][1];
	    	break;
	    	
			case 1://for spare
	    	frameTotal[0] = 10 + scores[1][0];
	    	break;
	    	
			case 2://for strike
			if(throws[1] == 2)//strike in the next shot
	    	{
	        	frameTotal[0] = 10 + scores[1][0] + scores[2][0];
	    	}
	    	else//not strike in the next shot
	    	{
	        	frameTotal[0] = 10 + scores[1][0] + scores[1][1];
	    	}
	    	break;
		}
		
		//calculating total score for the next frame until frame 9
		for (currentFrame = 1; currentFrame < 9 ; currentFrame++)
		{
	    	switch(throws[currentFrame])
	    	{
	        	case 0://neither for strike nor spare
				frameTotal[currentFrame] = frameTotal[currentFrame - 1] + scores[currentFrame][0] + scores[currentFrame][1];
				break;
				
				case 1://for spare
				frameTotal[currentFrame] = frameTotal[currentFrame - 1] + 10 + scores[currentFrame + 1][0];
				break;
				
				case 2://for strike
				if(throws[currentFrame + 1] == 2 && currentFrame != 8)//strike in the next shot
				{	
			    	frameTotal[currentFrame] = frameTotal[currentFrame - 1] + 10 + scores[currentFrame + 1][0] + scores[currentFrame + 2][0];
				}
				else//not strike in the next shot
				{
			    	frameTotal[currentFrame] = frameTotal[currentFrame - 1] + 10 + scores[currentFrame + 1][0] + scores[currentFrame + 1][1];
				}
				break;
			}
		}
		
		//calculating total score for frame 10
		switch(throws[9])
		{
	    	case 0://neither for strike nor spare
			frameTotal[9] = frameTotal[8] + scores[9][0] + scores[9][1];
			break;
			
			case 1://for spare
			frameTotal[9] = frameTotal[8] + 10 + scores[9][2];
			break;
			
			case 2://for strike
		    frameTotal[9] = frameTotal[8] + 10 + scores[9][1] + scores[9][2];
			break;
		}
		
		cout << "\nNAME: " << name;
		//displaying frames
		cout << "\n____________________________________________________________________________________________" << endl;
		cout << "FRAME\t|";
		for (currentFrame = 0; currentFrame < 9 ; currentFrame++)
		{
	    	cout << "   " << currentFrame + 1 << "   |";
		}
		cout << "    10     |";
		
		//displaying balls
		cout << "\n____________________________________________________________________________________________" << endl;
		cout << "BALL\t|";
		for (currentFrame = 0; currentFrame < 9; currentFrame++)//display score for each ball until frame 9
		{
			if(scores[currentFrame][0] == 10)//strike
				cout << " X |   |";
			else if(scores[currentFrame][0] + scores[currentFrame][1] == 10)//spare
				cout << " " << scores[currentFrame][0] << " | / |";
			else if(scores[currentFrame][0] == 0 + scores[currentFrame][1] == 10)//miss but manage to score a spare
				cout << " - | / |";
			else if(scores[currentFrame][0] != 0 && scores[currentFrame][1] != 0)//2 shots hit
				cout << " " << scores[currentFrame][0] << " | " << scores[currentFrame][1] << " |";
			else if(scores[currentFrame][0] == 0 && scores[currentFrame][1] != 0)//1 shot, 1 miss
				cout << " - | " << scores[currentFrame][1] << " |";
			else if(scores[currentFrame][0] != 0 && scores[currentFrame][1] == 0)//opposite 1 shot, 1 miss
				cout << " " << scores[currentFrame][0] << " | - |";
			else//2 misses
				cout << " - | - |";
		}
		
		//fisplay score for each ball in frame 10
		if(scores[9][0] == 10)// if first ball is a strike
		{
			if(scores[9][1] == 10)//display data if the next shot is also a strike
	        {
	            if(scores[9][2] == 10)//3 strike in a row
	                cout << " X | X | X |";
	            else if(scores[9][2] != 0)//2 strike and a shot
	                cout << " X | X | " << scores[9][2] << " |";
	            else//2 strike and a miss
	                cout << " X | X | - |";
	        }
	        else if(scores[9][1] + scores[9][2] == 10)//a strike and a spare
	            cout << " X | " << scores[9][1] << " | / |";
	        else if(scores[9][1] == 0 && scores[9][2] == 10)//a strike & a miss but manage to get spare
	            cout << " X | - | / |";
	        else if(scores[9][1] != 0 && scores[9][2] != 0)//a strike and 2 shots
	            cout << " X | " << scores[9][1] << " | " << scores[9][2] << " |";
	        else if(scores[9][1] == 0 && scores[9][2] != 0)//a strike, 1 shot and a miss
	            cout << " X | - | " << scores[9][2] << " |";
	        else if(scores[9][1] != 0 && scores[9][2] == 0)//opposite of a strike, 1 shot and a miss
	            cout << " X | " << scores[9][1] << " | - |";
	        else//a strike and 2 misses
	            cout << " X | - | - |";
		}
		else if(scores[9][0] + scores[9][1] == 10)//if manage to score a spare
		{
			if(scores[9][2] == 10)//a spare and a strike
	            cout << " " << scores[9][0] <<  " | / | X |";
	        else if(scores[9][2] != 0)//a spare and a shot
	            cout << " " << scores[9][0] << " | / | " << scores[9][2] << " |";
	        else//a spare and a miss
	            cout << " " << scores[9][0] << " | / | - |";
		}
		else//neither strike nor spare
		{
			if(scores[9][0] != 0 && scores[9][1] != 0)//2 shots
	            cout << " " << scores[9][0] << " | " << scores[9][1] << " | - |";
	        else if(scores[0][9] != 0 && scores[1][9] == 0)//1 shot and 1 miss
	            cout << " " << scores[9][0] << " | - | - |";
	        else if(scores[0][9] == 0 && scores[1][9] != 0)//opposite 1 shot and 1 miss
	            cout << " - | " << scores[9][1] << " | - |";
	        else//2 misses
	            cout << " - | - | - |";
		}
		
		//displaying total scores
		cout << "\n____________________________________________________________________________________________" << endl;
		cout << "SCORES\t|";
		for (currentFrame = 0; currentFrame < 9; currentFrame++)
		{	
			if(frameTotal[currentFrame] >= 100)//if the score has 3 digits
	            cout << frameTotal[currentFrame] << "    |";
	        else if(frameTotal[currentFrame] < 10)//if the score has 1 digit
	            cout << frameTotal[currentFrame] << "      |";
	        else//if the score has 2 digits
				cout << frameTotal[currentFrame] << "     |";
		}
		cout << frameTotal[9] << "        |";
		cout << "\n____________________________________________________________________________________________" << endl;
		
		if(frameTotal[9] > highest)
		{
			highest = frameTotal[9];
			winner = name;
		}
		
		//determining new player
		cout << "\n\n\tNew Player (Y/N)?";
		cin >> nextPlayer;
	}
	cout << "\nThe winner of the match is " << winner << " with a total score of " << highest << "!" << endl;
	
	return 0;
}
