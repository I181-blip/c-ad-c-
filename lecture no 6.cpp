#include<iostream>
using namespace std;

int main(){
	int factorial,number;
	
	factorial=1;
	number=1;
	cout<<" Enter number for which you want factorial";
	cin>>number;
	
	 while(number>1){
	 	factorial=factorial*number;
	 	number=number-1;
	 }
	 cout<<"The factorial of the number is "<<factorial;
}
