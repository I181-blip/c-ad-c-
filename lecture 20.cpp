#include <iostream>
#include<fstream>
using namespace std;

	struct profile
	{
		string name;
		string id;
		string addr;
		int marks;
		float cgpa;
		
		
	}P[5];
	
		void takeinput()
		{
			for(int i=0;i<=5;i++)
			{
			
		cout<<"\n\nEnter your name:  ";
		cin>>P[i].name;
		cout<<"\n\nEnter your id:  ";
		cin>>P[i].id;
		cout<<"\n\nEnter your addr:  ";
		cin>>P[i].addr;
		cout<<"\n\nEnter your marks:  ";
		cin>>P[i].marks;
		cout<<"\n\nEnter your cgpa:  ";
		cin>>P[i].cgpa;
	}
		}
		void displayoutput(){
			for(int i=0;i<=5;i++)
			{
			
		cout<<"\n\n Student Name: "<<P[i].name;
		cout<<"\n\n Student Id: "<<P[i].id;
		cout<<"\n\n Student Address: "<<P[i].addr;
		cout<<"\n\n Student Marks: "<<P[i].marks;
		cout<<"\n\n Student cgpa: "<<P[i].cgpa;
			
		}
	}
	
	main(){
		takeinput();
		displayoutput();

		
		
		
		
	}

