#include<iostream>
using namespace std;
int main(){
	int number, counter, maxMultiplier;
	cout<<"Please enter a number for which you want a table= ";
	cin>>number;
	cout<<"Please enter the multiplier up to which you want a table= ";
	for(counter=1;counter<=maxMultiplier;counter=counter+1)
	{
	cout<<number<< "x"<<counter<<"="<<number*counter<<"\n";
}
}