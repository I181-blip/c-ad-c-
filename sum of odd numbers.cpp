#include<iostream>
using namespace std;

int main() {
	int n,oddsum,number;
	n=10;
	oddsum=0;
	number=1;

	
	while(number<=10){
	
	     if	(number%2!=0)
		 
		 oddsum=oddsum+number;
       }
	number=number+1;
	cout<<"sum of odd numbers from 1 to 10 is:  "<<oddsum;
	cout<<endl;
	return 0;
}