/*****************
 * Bowling Score *
 *****************/

#include <iostream>
#include <string>

using namespace std;

int main() 
{
	int frame[10][3];       //Declaring the frame with 10 frames and 2 throws (2 additional throws at frame 10 if strike)
	int frameOutcome[10];   //A variable to determine the outcome of the total score of frames
	int frameTotal[10];		//Total score of frame
	int currentFrame, highest = 0;   //Number of current frame and highest score
	char nextPlayer = 'Y';
	string name = " ", winner = " "; //variables for next player, player's name and the winner
	
	cout << "\n\tWelcome to C++ Bowling Gaming Score Board Console!" << endl;
	while(toupper(nextPlayer) == 'Y')
	{
		currentFrame = 0;
		//Input player's name
		cout << "\nEnter your name: ";
		cin >> name;
		
		do //For throws under 10 frame
		{
	    	cout << "FRAME " << currentFrame + 1 << endl;
	    	cout << "\tScores for ball 1 : ";
	    	cin >> frame[currentFrame][0];
	
	    	if (frame[currentFrame][0] == 10)//got a strike
	    	{
	        	cout << "\n\tSTRIKE!\n" << endl;
	        	frameOutcome[currentFrame] = 2;
	        	currentFrame++;
	    	}
	    	else
	    	{
	        	cout << "\tScores for ball 2 : ";
	        	cin >> frame[currentFrame][1];
	
	        	if (frame[currentFrame][0] + frame[currentFrame][1] == 10)//got a spare
	        	{
	            	cout << "\n\tSPARE!\n" << endl;
	            	frameOutcome[currentFrame] = 1;
	            	currentFrame++;
	        	}
	        	else//none of the other 2
	        	{
	            	cout << "\n\tTry better next throw!\n" << endl; 
	            	frameOutcome[currentFrame] = 0;
	            	currentFrame++;
	        	}
	    	}
		}
		while (currentFrame < 9);
	
		do //Throws for frame 10
		{
	
	    	cout << "FRAME " << currentFrame + 1 << endl;
	    	cout << "\tScores for ball 1 : ";
	    	cin >> frame[currentFrame][0];
	
	    	if (frame[currentFrame][0] == 10)//if got a strike in the first ball
	    	{
	       		cout << "\n\tSTRIKE!\n" << endl;
	        	frameOutcome[currentFrame] = 2;
	        	
	        	cout << "\tScores for ball 2: ";
	        	cin >> frame[currentFrame][1];
	        	
	        	if(frame[currentFrame][1] == 10)//if got another strike
	        	{
	        		cout << "\n\tSTRIKE!\n" << endl;
				}
				
	        	cout << "\tScores for ball 3 : ";
	        	cin >> frame[currentFrame][2];
	        	
	        	if(frame[currentFrame][2] == 10)//3 strike in a row
	        	{
	        		cout << "\n\tSTRIKE!\n" << endl;
				}
				else if(frame[currentFrame][1] + frame[currentFrame][2] == 10)//a strike and a spare
				{
					cout << "\n\tSPARE!\n" << endl;
				}
				else//only a strike
				{
					cout << "\n\tTry better next throw!\n" << endl;
				}
	        	currentFrame++;
	    	}
	    	else//if there's no strike in the first ball
	    	{
	        	cout << "\tScores for ball 2 : ";
	        	cin >> frame[currentFrame][1];
	
	        	if (frame[currentFrame][0] + frame[currentFrame][1] == 10)//if got a spare
	        	{
	            	cout << "\n\tSPARE!\n" << endl;
	            	frameOutcome[currentFrame] = 1;
	            	
	            	cout << "\tScores for ball 3 : ";
	            	cin >> frame[currentFrame][2];
	            	
	            	if(frame[currentFrame][2] == 10)
	        		{
	        			cout << "\n\tSTRIKE!\n" << endl;
					}
					else
					{
						cout << "\n\tTry better next throw!\n" << endl;
					}
	            	currentFrame++;
	        	}
	        	else
	        	{
	            	frameOutcome[currentFrame] = 0;
	            	currentFrame++;
	        	}
	    	}
		}
		while (currentFrame < 10);
		
		//calculating total score for frame 1
		switch(frameOutcome[0])
		{
			case 0://neither for strike nor spare
	    	frameTotal[0] = frame[0][0] + frame[0][1];
	    	break;
	    	
			case 1://for spare
	    	frameTotal[0] = 10 + frame[1][0];
	    	break;
	    	
			case 2://for strike
			if(frameOutcome[1] == 2)//strike in the next shot
	    	{
	        	frameTotal[0] = 10 + frame[1][0] + frame[2][0];
	    	}
	    	else//not strike in the next shot
	    	{
	        	frameTotal[0] = 10 + frame[1][0] + frame[1][1];
	    	}
	    	break;
		}
		
		//calculating total score for the next frame until frame 9
		for (currentFrame = 1; currentFrame < 9 ; currentFrame++)
		{
	    	switch(frameOutcome[currentFrame])
	    	{
	        	case 0://neither for strike nor spare
				frameTotal[currentFrame] = frameTotal[currentFrame - 1] + frame[currentFrame][0] + frame[currentFrame][1];
				break;
				
				case 1://for spare
				frameTotal[currentFrame] = frameTotal[currentFrame - 1] + 10 + frame[currentFrame + 1][0];
				break;
				
				case 2://for strike
				if(frameOutcome[currentFrame + 1] == 2 && currentFrame != 8)//strike in the next shot
				{	
			    	frameTotal[currentFrame] = frameTotal[currentFrame - 1] + 10 + frame[currentFrame + 1][0] + frame[currentFrame + 2][0];
				}
				else//not strike in the next shot
				{
			    	frameTotal[currentFrame] = frameTotal[currentFrame - 1] + 10 + frame[currentFrame + 1][0] + frame[currentFrame + 1][1];
				}
				break;
			}
		}
		
		//calculating total score for frame 10
		switch(frameOutcome[9])
		{
	    	case 0://neither for strike nor spare
			frameTotal[9] = frameTotal[8] + frame[9][0] + frame[9][1];
			break;
			
			case 1://for spare
			frameTotal[9] = frameTotal[8] + 10 + frame[9][2];
			break;
			
			case 2://for strike
		    frameTotal[9] = frameTotal[8] + 10 + frame[9][1] + frame[9][2];
			break;
		}
		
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
			if(frame[currentFrame][0] == 10)//strike
				cout << " X |   |";
			else if(frame[currentFrame][0] + frame[currentFrame][1] == 10)//spare
				cout << " " << frame[currentFrame][0] << " | / |";
			else if(frame[currentFrame][0] == 0 + frame[currentFrame][1] == 10)//miss but manage to score a spare
				cout << " - | / |";
			else if(frame[currentFrame][0] != 0 && frame[currentFrame][1] != 0)//2 shots hit
				cout << " " << frame[currentFrame][0] << " | " << frame[currentFrame][1] << " |";
			else if(frame[currentFrame][0] == 0 && frame[currentFrame][1] != 0)//1 shot, 1 miss
				cout << " - | " << frame[currentFrame][1] << " |";
			else if(frame[currentFrame][0] != 0 && frame[currentFrame][1] == 0)//opposite 1 shot, 1 miss
				cout << " " << frame[currentFrame][0] << " | - |";
			else//2 misses
				cout << " - | - |";
		}
		
		//fisplay score for each ball in frame 10
		if(frame[9][0] == 10)// if first ball is a strike
		{
			if(frame[9][1] == 10)//display data if the next shot is also a strike
	        {
	            if(frame[9][2] == 10)//3 strike in a row
	                cout << " X | X | X |";
	            else if(frame[9][2] != 0)//2 strike and a shot
	                cout << " X | X | " << frame[9][2] << " |";
	            else//2 strike and a miss
	                cout << " X | X | - |";
	        }
	        else if(frame[9][1] + frame[9][2] == 10)//a strike and a spare
	            cout << " X | " << frame[9][1] << " | / |";
	        else if(frame[9][1] == 0 && frame[9][2] == 10)//a strike & a miss but manage to get spare
	            cout << " X | - | / |";
	        else if(frame[9][1] != 0 && frame[9][2] != 0)//a strike and 2 shots
	            cout << " X | " << frame[9][1] << " | " << frame[9][2] << " |";
	        else if(frame[9][1] == 0 && frame[9][2] != 0)//a strike, 1 shot and a miss
	            cout << " X | - | " << frame[9][2] << " |";
	        else if(frame[9][1] != 0 && frame[9][2] == 0)//opposite of a strike, 1 shot and a miss
	            cout << " X | " << frame[9][1] << " | - |";
	        else//a strike and 2 misses
	            cout << " X | - | - |";
		}
		else if(frame[9][0] + frame[9][1] == 10)//if manage to score a spare
		{
			if(frame[9][2] == 10)//a spare and a strike
	            cout << " " << frame[9][0] <<  " | / | X |";
	        else if(frame[9][2] != 0)//a spare and a shot
	            cout << " " << frame[9][0] << " | / | " << frame[9][2] << " |";
	        else//a spare and a miss
	            cout << " " << frame[9][0] << " | / | - |";
		}
		else//neither strike nor spare
		{
			if(frame[9][0] != 0 && frame[9][1] != 0)//2 shots
	            cout << " " << frame[9][0] << " | " << frame[9][1] << " | - |";
	        else if(frame[0][9] != 0 && frame[1][9] == 0)//1 shot and 1 miss
	            cout << " " << frame[9][0] << " | - | - |";
	        else if(frame[0][9] == 0 && frame[1][9] != 0)//opposite 1 shot and 1 miss
	            cout << " - | " << frame[9][1] << " | - |";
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
