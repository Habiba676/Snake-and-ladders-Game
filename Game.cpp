#include<iostream>
#include<windows.h>
#include<cstdlib>
using namespace std;
void gotoxy(int x,int y);
void printstart();
void header();
void print_maze(int random_number,int x);     
int randam_numbers();
void snake(int &x,int &y);
void ladders(int &x,int &y);
void print_players(int random_number,int &x,int &y,char ch);
void winner(int &x1,int &y1,int &x2,int &y2,int &count,bool &gamerunning);
main()
{     
	int random_number,x1=1,y1=1,x2=5,y2=1,count=2;
	int xy[2]={1,1};
	bool gamerunning=true;
	system("cls");
	system("color 8B");
	header();
	printstart();
	while(gamerunning)
	{
		if(GetAsyncKeyState(VK_RETURN))
		{	
			system("cls");
			system("color B0");
			random_number=randam_numbers();
			if(count % 2 == 0)
			{
				print_maze(random_number,1);
				print_players(random_number,x1,y1,'O');
				gotoxy(x2,y2);
				{
					cout << "X"; 
	            }
			}
			else
			{
				print_maze(random_number,2);
				print_players(random_number,x2,y2,'X');
				gotoxy(x1,y1);
				{
					cout << "O"; 
	            }
			}
			count++;
			winner(x1,y1,x2,y2,count,gamerunning);
			Sleep(200);
		}
	}
	gotoxy(40,48);
	{
		cout<<"";
	}	
	return 0;
}
void gotoxy(int x,int y)
{
	COORD coordinates;
	coordinates.X=x;
	coordinates.Y=y;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coordinates);
}
void printstart()
{

	cout<<"\n\n\n\n\n\n\n\n\n\n							  ________________________________________________________"<<endl;
	cout<<"							 (                                                        )"<<endl;
	cout<<"							  )          **** ********  *****  *******  ********     ( "<<endl;
	cout<<"							 (          **  **   **    **   ** **    **    **         )"<<endl;
	cout<<"							  )         **   *   **    **   ** **    **    **        ( "<<endl;
	cout<<"							 (           **      **    **   ** **   **     **         )"<<endl;
	cout<<"							  )           **     **    ******* ******      **        ( "<<endl;
	cout<<"							 (          *  **    **    **   ** **   **     **         )"<<endl;
	cout<<"							  )         **  **   **    **   ** **    **    **        ( "<<endl;
	cout<<"							 (           ****    **    **   ** **      **  **         )"<<endl;	
	cout<<"							  )______________________________________________________( "<<endl;
}        
int randam_numbers()
{
	int random_number1=rand();
	int random_number2=rand();
	int random_number3=rand();
	int random_number4=rand();
	int random_number=random_number1+random_number2+random_number3+random_number4;
	random_number=random_number%6+1;
	return random_number;
}
void print_maze(int random_number,int x)                                             
{    
	int n;
	for(int d=0;d<10;d++)
	{
		cout<<"=======";
	}
	cout<<endl; 
	for(int d=0;d<10;d++)
	{
		cout<<"|     |";
	}
	cout<<endl;         
	for(int x=1;x<=100;x++)
	{
		if(x>0&&x<10)
		{
			if(x == 3)
			{
				cout<<"|III29|";
			}
			else
			{
				cout<<"| "<<x;
				cout<<"   |";
			}
		}
		else if(x==100)
		{
			cout<<"| "<<x;
			cout<<" |";
		}
		else if(x==23)
		{
			cout<<"|~~>10|";
		}
		else if(x==55)
		{
			cout<<"|~~>20|";
		}
		else if(x==70)
		{
			cout<<"|~~>30|";
		}
		else if(x==93)
		{
			cout<<"|~~>22|";
		}
		else if(x==16)
		{
			cout<<"|III51|";
		}
		else if(x==38)
		{
			cout<<"|III76|";
		}
		else
		{
			cout<<"| "<<x;
			cout<<"  |";
		}
		if(x%10==0)
		{
			cout<<endl;
			for(int i=0;i<10;i++)
			{
				cout<<"=======";
			}
			cout<<endl;
			if(x==100)
			{
				continue;
			}
			else
			{
				for(int d=0;d<10;d++)
				{
					cout<<"|     |";
				}
				cout<<endl;
			}
		}
	}
	cout<<"              _________ "<<endl;
	cout<<"             (         )"<<endl;
	cout<<"player "<<x<<":    |    "<<random_number<<"    |"<<endl;
	cout<<"             (_________)"<<endl;
}
void print_players(int random_number,int &x,int &y,char ch)
{
    int x2=x,y2=y;
    for(int a=0;a<random_number;a++)
   {
		x=x+7;
		if(x==71)
		{
			x=1;
			y=y+3;
		}
		if(x==75)
		{
			x=5;
			y=y+3;
		}
	}
	snake(x,y);
	ladders(x,y);
	if(y>28)
	{
		x=x2;
		y=y2;
	}
	gotoxy(x,y);
	{
		cout<<ch;
	}
}
void snake(int &x,int &y)
{
	if(x==15&&y==7)
	{
		x=64;
		y=1;
		gotoxy(29,33);
		{
			cout<<"oops! you are bitten by a snake.";
		}
		
	}
	else if(x==29&&y==16)
	{
		x=64;
		y=4;
		gotoxy(29,33);
		{
			cout<<"oops! you are bitten by a snake.";
		}
	}
	else if(x==64&&y==19)
	{
		x=64;
		y=7;
		gotoxy(29,33);
		{
			cout<<"oops! you are bitten by a snake.";
		}
	}
	else if(x==15&&y==28)
	{
		x=8;
		y=7;
		gotoxy(29,33);
		{
			cout<<"oops! you are bitten by a snake.";
		}
	}
	else if(x==19&&y==7)
	{
		x=68;
		y=1;
		gotoxy(29,33);
		{
			cout<<"oops! you are bitten by a snake.";
		}
	}
	else if(x==33&&y==16)
	{
		x=68;
		y=4;
		gotoxy(29,33);
		{
			cout<<"oops! you are bitten by a snake.";
		}
	}
	else if(x==68&&y==19)
	{
		x=68;
		y=7;
		gotoxy(29,33);
		{
			cout<<"oops! you are bitten by a snake.";
		}
	}
	else if(x==19&&y==28)
	{
		x=12;
		y=7;
		gotoxy(29,33);
		{
			cout<<"oops! you are bitten by a snake.";
		}
	}
}
void ladders(int &x,int &y)
{
	if(x==15&&y==1)
	{
		x=57;
		y=7;
		gotoxy(29,33);
		{
			cout<<"Wow!You climbed the ladder.";
		}
		
	}
	else if(x==36&&y==4)
	{
		x=1;
		y=16;
		gotoxy(29,33);
		{
			cout<<"Wow!You climbed the ladder.";
		}
	}
	else if(x==50&&y==10)
	{
		x=36;
		y=22;
		gotoxy(29,33);
		{
			cout<<"Wow!You climbed the ladder.";
		}
	}
	else if(x==19&&y==1)
	{
		x=61;
		y=7;
		gotoxy(29,33);
		{
			cout<<"Wow!You climbed the ladder.";
		}
	}
	else if(x==40&&y==4)
	{
		x=5;
		y=16;
		gotoxy(29,33);
		{
			cout<<"Wow!You climbed the ladder.";
		}
	}
	else if(x==54&&y==10)
	{
		x=40;
		y=22;
		gotoxy(29,33);
		{
			cout<<"Wow!You climbed the ladder.";
		}
	}
}
void winner(int &x1,int &y1,int &x2,int &y2,int &count,bool &gamerunning)
{
	bool play_state=true;
	if((x1 == 64 && y1 == 28)||(x2 == 68 && y2 == 28))
	{
		Sleep(1000);
	    system("cls");
	    system("color 8B");
	    if(x1 == 64 && y1 == 28)
	    {
	    	cout<<"\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n=======================================================================================================================================================================";
			cout<<"\n_______________________________________________________________________________________________________________________________________________________________________";
		    cout<<"\n\n									S~~~~~~~~~~~~~~~~~~~~~~~~~~~~S"<<endl;
		    cout<<"									S   player 1 is the winner   S"<<endl;
	    	cout<<"									S~~~~~~~~~~~~~~~~~~~~~~~~~~~~S";
	    	cout<<"\n________________________________________________________________________________________________________________________________________________________________________";
    		cout<<"\n\n========================================================================================================================================================================";
		}
		else
		{
			cout<<"\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n=======================================================================================================================================================================";
			cout<<"\n_______________________________________________________________________________________________________________________________________________________________________";
		    cout<<"\n\n									S~~~~~~~~~~~~~~~~~~~~~~~~~~~~S"<<endl;
		    cout<<"									S   player 2 is the winner   S"<<endl;
	    	cout<<"									S~~~~~~~~~~~~~~~~~~~~~~~~~~~~S";
	    	cout<<"\n________________________________________________________________________________________________________________________________________________________________________";
    		cout<<"\n\n========================================================================================================================================================================";
		}
		gotoxy(0,40);
		{
			cout<<"~~~~~~~~~"<<endl;
			cout<<"| <<====|   MENU"<<endl;		
			cout<<"~~~~~~~~~"<<endl;
		}
		gotoxy(159,40);
		{
			cout<<"~~~~~~~~~";
		}
		gotoxy(152,41);
		{
			cout<<"EXIT   |====>> |";
		}
		gotoxy(159,42);
		{
			cout<<"~~~~~~~~~"<<endl;
		}
		Sleep(1000);
		while(play_state)
		{
			if(GetAsyncKeyState(VK_LEFT))
			{
				x1=1,y1=1,x2=5,y2=1,count=2;
				play_state=false;
				system("cls");
				system("color 8B");
				header();
				printstart();
			}
			else if(GetAsyncKeyState(VK_RIGHT))
			{
				gamerunning=false;
				play_state=false;
			}
			Sleep(200);
		}
	}
}
void header()
{
	cout<<"\n\n=======================================================================================================================================================================";
	cout<<"\n_______________________________________________________________________________________________________________________________________________________________________";
    cout<<"\n                                                                       ____________________________	     ";
    cout<<"\n                                                                       |                          |	     ";
    cout<<"\n                                                                       |    SNAKES AND LADDERS    |         ";
    cout<<"\n                                                                       |__________________________|         ";
    cout<<"\n________________________________________________________________________________________________________________________________________________________________________  ";
    cout<<"\n========================================================================================================================================================================";
}