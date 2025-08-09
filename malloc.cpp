#include<iostream>
#include<stdlib.h >
#include<string.h>

int main()
{
	int numStuds,i,totalAge,*iptr,*sptr;
	std::cout<<"How many students are in the class? ";
	std::cin>>numStuds;
	iptr=(int*)malloc(numStuds * sizeof(int));
	if(iptr==NULL)
	{
		std::cout<<"Unable to allocate space for"<<numStuds<<"students\n";
		return 1;
	}
	sptr=iptr;
	i=1;
	totalAge=0;
	for(i=1;i<=numStuds;i++)
	{
		std::cout<<"Enter the age of students "<<i<<"=";
		std::cin>>*sptr;
		totalAge=totalAge+*sptr;
		sptr++;
	}
	std::cout<<"The average age of class is " <<totalAge/numStuds <<std::endl;
	free(iptr);
	sptr=NULL;
}