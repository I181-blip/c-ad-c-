#include<iostream>
#include<stdlib.h >
#include<string.h>
class car
{
	public:
		std::string brand;
		int year;
	
		void display()
		{
			std::cout<<"Details of the car"<<"brand= "<<brand <<" ,year= "<<year<<std::endl;
		}
};
int main(){


    car car1;
	car1.brand="Toyato";
	car1.year=2000;
	
	car car2;
	car2.brand="Nissan";
	car2.year=2001;
	std::cout<<"The details of the car 1: "<<std::endl;
	car1.display();
	std::cout<<"The details of the car 2: "<<std::endl;
	car2.display();
	
	
	return 0;
	
}