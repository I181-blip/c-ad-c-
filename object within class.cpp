#include <iostream>
#include <string.h>

class Date
{
	public:
		Date();
		Date(int month,int day, int year);
		~Date();
	private:
		int month,day ,year;
		
};

Date::Date()
{
	std::cout<<"\n Date...Deafault constructor called....";
	month=day=year=0;
}
Date::Date(int month,int day,int year)
{
	std::cout<<"\n Date...constructor with month= " << month <<",day= "<< day<< ",year=  "<< year <<"called...";
	this->month=month;
	this->day=day;
	this->year=year;
}


Date::~Date ( )
{
	std::cout << "\n Date... Destructor called...";
}
class PersonalInfo
{
	public:
		PersonalInfo(char*nm,char*addr,int month ,int day,int year, int licMonth,int licDay, int licYear);
		
		PersonalInfo();
		~PersonalInfo();
		
	    
	private:
		char name[30];
		char address[60];
		Date birthday;
		Date drvLicenseDate;

};
	PersonalInfo::PersonalInfo(char*nm,char*addr,int month,int day,int year, int licMonth,int licDay, int licYear)
	:drvLicenseDate(licMonth,licDay,licYear),birthday(month,day,year)
	
{

std::cout<< "\n PersonalInfo...constructor called....";
strncpy(name, nm,30);
strncpy(address, addr,60);
}
PersonalInfo::~PersonalInfo()
{
	std::cout<< "\n PersonalInfo.... destructor called....";
}
main()
{

PersonalInfo pi("Abbas","12-Y ,DHS,Lahore,Pakistan", 12, 12, 1972 ,12, 10, 1992);
}
	
		
