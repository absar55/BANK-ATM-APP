/*
Name:  			Muhammad Absar Khalid
Student ID:		i19-2176
Project
Class Section:  	D
Lab Section:		C
*/
#include <iostream>//Including Input Output Library
#include <fstream>//Including File Handling Library
#include <cstdlib> 	//For Dynamic Memory Managment & Random Number Generation 
#include <ctime>	//To Manipulate Date and Time Information
using namespace std;//For cin and cout

class Accounts//Class of Accounts
{
private:	//Private Variables
	int account_number;//4-Byte Variable
	float balence;//4-Byte Variable
	int pin;//4-Byte Variable
	string name;//Array of Characters
public://Non-Protected Variables
	Accounts()//Constructor
	{	
		account_number=0;//Initializing
		balence=0;//Initializing
		pin=0;//Initializing
	}	
	int getter_account_number()//Getter Function
	{
		return account_number;//Returning From where it is Called

	}
	void setter_account_number(int temp)//Setter_Function
	{
		account_number=temp;//Initializing
	}

	float getter_balence()//Getter Function
	{
		return balence;//Returning From where it is Called

	}
	void setter_balence(float temp)//Setter_Function
	{
		
		balence=temp;//Initializing
		
	}

	int getter_pin()//Getter Function
	{
		return pin;//Returning From where it is Called

	}
	void setter_pin(int temp)//Setter_Function
	{
		pin=temp;//Initializing
	}
	string getter_name()//Getter Function
	{
		return name;//Returning From where it is Called

	}
	void setter_name(string temp)//Setter_Function
	{
		name=temp;//Initializing
	}
};

class Display//Class of Display
{
public:
	Accounts a2;//Object
	void display1()//Function of 1st Display
	{
	cout<<"______________________________________________________________________\n";//Displaying
	}
	void display2()//Function of 2nd Display
	{
	cout<<"______________________________________________________________________\n";//Displaying	
	cout<<"_____________________     ____________________________________________|\n";//Displaying
	cout<<"|    1    2    3    |     |                                           |\n";//Displaying
	cout<<"|                   |     |                                           |\n";//Displaying
	cout<<"|    4    5    6    |     |              Take Cash Here               |\n";//Displaying
	cout<<"|                   |     |___________________________________________|\n";//Displaying
	cout<<"|    7    8    9    |     ____________________________________________\n";  //Displaying
	cout<<"|                   |     |                                           |\n";//Displaying
	cout<<"|    0     ENTER    |     |                                           |\n";//Displaying
	cout<<"|                   |     |        Insert Deposit Envelope here       |\n";//Displaying
	cout<<"|___________________|     |___________________________________________|\n\n";//Displaying
	}
	void phase1()//Function of Functionality of Procedure
	{
		bool choice;//2-Byte Variable
		cout<<"Press 0 to Open Existing Account.\n";//Displaying
		cout<<"Press 1 to Open a New Account\n";//Displaying
		display2();//Calling Function
		cin>>choice;//Assigning
		if (choice==0)	//Conditional Statement
		{
			int num,num1,num2,num3;//Declaring 4-Byte Variables
			string str;//Declaring Array of Characters
			display1();//Calling Function
			fstream reader;//Creating
			reader.open("Data.txt",ios::in);//Opening File	
			cout<<"Enter Your Account Number :\n";//Displaying	
			display2();		
			cin>>num;
			int counter=0;
			if(reader)//Conditional Statement
			{
				reader>>str>>num2>>num1>>num3;//)//Assigning and Controlling Loop
			}
			else //Conditional Statement
			{
			cout<<"Error in File.\n";//For Error
			}
			reader.close();//Closing File
			a2.setter_name(str);//Assigning
			a2.setter_balence(num3);//Assigning
			a2.setter_account_number(num2);//Assigning
			a2.setter_pin(num1);//Assigning
			do//Do-While Loop	
			{			
				if (num!=num2)//Conditional Statement
				{
					display1();//Calling Function
					cout<<"Account Number Does Not Matched.\n ";//Displaying
					cout<<"Enter Account Number Again.\n";//Displaying
					cin>>num;//Assigning
					display2();//Calling Function
				}
			}while(num!=num2);//Do-While Loop
			display1();//Calling Function
			str=a2.getter_name();//Assigning
			cout<<"Welcome "<<str<<endl;//Displaying
			cout<<"Enter You PIN.\n";//Displaying
			display2();//Calling Function
			cin>>num;//Assigning
			do//Do-While Loop	
			{			
				if (num!=num1)//Conditional Statement
				{
					display1();//Calling Function
					cout<<"PIN Does Not Matched.\n ";//Displaying
					cout<<"Enter PIN Again.\n";//Displaying
					cin>>num;//Assigning
					display2();//Calling Function
				}
			}while(num!=num1);//Do-While Loop
			phase2();	
		}		
 		else if (choice==1)	//Conditional Statement
 		{
			string temp;
			int temp1=1,temp2=2;//Variables

			ofstream of ("Data.txt");//Opening File
			display1();//Calling Function		
			cout<<"Enter Your Name :\n";//Displaying
			display2();//Calling Function		
			cin>>temp;
			of<<temp<<" ";//Writing in File
			a2.setter_name(temp);

			srand(time(0));		//For Different Random Numbers
			temp1=(rand()%(99999-10000+1))+10000;
			of<<temp1<<" ";//Writing in File			
			a2.setter_account_number(temp1);
			display1();//Calling Function		
			cout<<"Your Account Number is "<<temp1<<endl;//Displaying

			cout<<"Enter Your NEW PIN :\n";//Displaying
			display2();//Calling Function		
			cin>>temp1;

			do//Do-While Loop
			{
			display1();		//Calling Function
			cout<<"Re-Enter Your NEW PIN :\n";//Displaying
			display2();//Calling Function		
			cin>>temp2;
				if (temp1!=temp2)//Conditional Statement	
				{
					display1();		//Calling Function
					cout<<"Your PIN Does Not Matched with the previous One.\n";//Displaying
					display2();//Calling Function		
				}
			}while (temp1!=temp2);	//Do-While Loop
			of<<temp1<<" ";//Writing in File								
			a2.setter_pin(temp1);

			display1();//Calling Function		
			cout<<"You Have Sucessfully Created Your Account.\n";//Displaying
			display2();//Calling Function	
			display1();//Calling Function
			float cash1;
			cash1=phase3();
			a2.setter_balence(cash1);
			of<<cash1<<" ";//Writing in File										
		of.close();//Closing File
		phase2();
		}		
	}
	float phase3()
	{

		float cash;
		display1();	//Calling Function
		cout<<"How Much Cents You Want to Deposit.\nEnter in Envolpe Box.\n";//Displaying				
		display2();//Calling Function
		cin>>cash;
		cash=cash/100;
		display1();//Calling Function
		cash=cash+(a2.getter_balence());
		a2.setter_balence(cash);
		cout<<"Now Your Availabe Balence is "<<cash<<"$"<<endl;	//Displaying
		display2();//Calling Function
		return cash;	//Returning

	}
	void phase2()	//Function of Functionality of Phase 2
	{
	short var;//Declaring 2 Byte Variable
	float var1,var2;//Declaring 4-Byte Variable
	string mb;//Declaring Array of String
	int mb1,mb2;////Declaring 4-Byte Variable
	
		display1();
		cout<<"Enter 1 For Withdrawal.\n";//Displaying
		cout<<"Enter 2 For Deposit.\n";//Displaying
		cout<<"Enter 3 For Balence Inquiry.\n";	//Displaying
		cout<<"Enter 4 For EXIT.\n";//Displaying
		display2();//Calling Function
		cin>>var;
		do //Do-While Loop
		{
			
			if ((var<0) || (var>5))//Conditional Statement
			{
				display1();//Calling Function
				cout<<"Invalid input.\n";//Displaying
				cout<<"Enter 1 For Withdrawal.\n";//Displaying
				cout<<"Enter 2 For Deposit.\n";//Displaying
				cout<<"Enter 3 For Balence Inquiry.\n";//Displaying
				cout<<"Enter 4 For EXIT.\n";//Displayings
				display2();//Calling Function
				cin>>var;
			}
		}while((var<0) || (var>5));//Do-While Loop
		if (var==1)//Conditional Statement
		{
			display1();//Calling Function
			cout<<"Now Your Availabe Balence is "<<a2.getter_balence()<<"$"<<endl;//Displaying
			cout<<"How Much Cents you want to Withdrawal:\n";//Displaying
			display2();//Calling Function
			cin>>var1;//Assigning
			var2=a2.getter_balence();//Assigning
			var2=var2*100;//Formula
			do//Do-While Loop
			{			
				if (var1>var2)//Conditional Statement
				{
					display1();//Calling Function
					cout<<"You Does Not have Enough Balence.\n";//Displaying
					display2();//Calling Function
					display1();//Calling Function
					cout<<"Now Your Availabe Balence is "<<a2.getter_balence()<<"$"<<endl;//Displaying
					cout<<"How Much Cents you want to Withdrawal:\n";//Displaying
					display2();//Calling Function
					cin>>var1;//Assigning
				}
			}while(var1>var2);//Do-While Loop
			do//Do-While Loop
			{			
				if (var1<0)//Conditional Statement
				{
					display1();//Calling Function
					cout<<"You Entered an Negative Amount.\n";//Displaying
					display2();//Calling Function
					display1();//Calling Function
					cout<<"Now Your Availabe Balence is "<<a2.getter_balence()<<"$"<<endl;//Displaying
					cout<<"How Much Cents you want to Withdrawal:\n";//Displaying
					display2();//Calling Function
					cin>>var1;//Calling Function
				}
			}while(var1<0);//Do-While Loop
		var2=var2-var1;//Formula
		var2=var2/100;//Formula
		a2.setter_balence(var2);//Sending Value to Setter Function
		display1();//Calling Function
		cout<<"Thanks for Using our Services.\nCollect Your Cash.\n";//Displaying Info
		display2();//Calling Function
		phase4();//Calling Function
		}
		else if (var==2)//Conditional Statement
		{
			phase3();//Calling Function
			phase2();//Calling Function
		}
		else if (var==3)//Conditional Statement
		{
			phase4();//Calling Function
		}
		else if (var==4)//Conditional Statement
		{
		display1();//Calling Function
		cout<<"Thanks for Using our Services.\nCollect Your Cash.\n";//Displaying Info
		cout<<"Beware From Scams.\n";//Displaying Info
		cout<<"Don't Share Your Account Informations.\n";//Displaying Info
		cout<<"Have a Nice Day.\n";//Displaying Info
		display2();//Calling Function
		mb=a2.getter_name();//Assigning Literal to Variable
		mb1=a2.getter_account_number();//Assigning Literal to Variable
		mb2=a2.getter_pin();//Assigning Literal to Variable
		var2=a2.getter_balence();//Assigning Literal to Variable
		ofstream of ("Data.txt");//Opening File
		of<<mb<<" ";//Writing in File
		of<<mb1<<" ";//Writing in File
		of<<mb2<<" ";//Writing in File
		of<<var2<<" ";//Writing in File
		of.close();//Closing File		
		}
			
	}	
	void phase4()// Function of Functionality of Phase 4
	{
	display1();//Calling
	cout<<"Now Your Availabe Balence is "<<a2.getter_balence()<<"$"<<endl;	
	display2();//Calling
	phase2();//Calling
	}
	
};

int main ()//Main Function
{
Display obj1;//Creating Object
obj1.display1();//Calling
obj1.phase1();//Calling

return 0;
}

