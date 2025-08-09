#include<iostream>
#include<string.h>
using namespace std;
struct info{
	int id;
	string name;
	float cgpa;
	
}i;
main(){
info i= {'789',"Iffat",'3.8'};
info*k;
k=&i;
cout<<(*k).name<<endl;
cout<< k->name<<endl;
}