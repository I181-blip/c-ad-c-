#include<iostream>
#include<stdlib.h>
using namespace std;

#define PI 3.1415926


int main(){
	int radius,area;
	cout<<"Please enter the radius to calculate area";
	cin>>radius;
	area=PI*radius*radius;
	cout<<area<<"="<<area<<endl;
	
}