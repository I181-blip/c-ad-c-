#include<iostream>
using namespace std;

int main() {
	int hours;
	int fee = 0;
	
	//Prompt the user
	cout << "Enter the number of hours you spent at the gym: ";
	cin >> hours;
	
	if (hours<=0) {
		cout << "Invalid input! Hours must be a positive number. "<< endl;
	 }else{
	 //Use switch for basic decision
	 switch (hours) {
	 	case 1:
	 		fee = 0;
	 		break;
	 	default:
	 		fee = (hours -1)* 200;
	 		break;
	}
	//Display fee
	cout << "Total gym fee: Rs . " << fee << endl;
		
	}
	
	return 0;
}