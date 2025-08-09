 #include<iostream>
 #include<fstream >
 using namespace std;
 int main(){
 	
 	//ofstream outFile;
 	outFile.open("Taimoor.Txt");
 	long pos= outFile.tellp();
 	cout<<"Current Position: "<<pos<<endl;
 	outFile<<"Taimoor Ameen";
 	pos= outFile.tellp();
 	cout<<"current position: "<<outFile.tellp()<<endl;
 	outFile.seekp(5,ios::beg);
 	outFile<<'$';
 	
 
 	
 	
 	
 	return 0;
 }