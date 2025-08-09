#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	ifstream inFile;
	inFile.open("Taimoor.Txt");
	streampos pos= inFile.tellg();
	cout<<"Current Position: "<<pos<<endl;
	inFile.seekg(5,ios::beg);
	pos= inFile.tellg();
	
	char str[15];
	while(!inFile.eof()){
		inFile.getline(str,15);
		cout<<str<<endl; 
	}
}
