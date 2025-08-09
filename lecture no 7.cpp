#include<iostream>
using namespace std;

int main(){
	char c;
int tryNum;
	
	do
	{cout<<"Please enter a character between a-z for guessing: ";
	cin >>c;
	
if( c=='z') 
        {
	     cout<<"Congratulations! Your guess is correct";
          tryNum=6;
}
     
		 
else	      
{
      tryNum=tryNum+1;

}
} 
while(tryNum<=5&&c!='z');
	
}