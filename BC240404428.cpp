#include <iostream>
#include <string>
#include <conio.h>
using namespace std;

main() {
	string name = "Iffat Jabeen";
	string vu_id = "BC240404428";
	 
	 cout<<"Name: "<< name;
	 cout <<"\nVU_ID: "<< vu_id;
	 
	 string numeric_part;
	 cout<<"\n\nEnter numeric part of VU-ID: ";
	 cin >>numeric_part;
	 
	 string middle_digits = numeric_part.substr(2,5);
	 cout << "\nExtracted Middle Five Digits:"<< middle_digits;
	 
	 const int price_burger = 250;
	 const int price_pizza = 500;
	 const int price_fries = 150;
	 const int price_sandwich = 200;
	 const int price_cold_drink = 100;
	 
	 cout << "\n\n===Welcome to C++ Cafe ===";
	 cout << "\n------ MENU ------";
	 cout <<"\n1. Burger      - Rs.250";
	 cout <<"\n2. Pizza       - Rs.500";
	 cout <<"\n3. Fries       - Rs.150";
	 cout <<"\n4. Sandwich    - Rs.200";
	 cout <<"\n5. Cold Drink   - Rs.100";
	 
	 int quantity_burger = middle_digits[0] -'0';
	 int quantity_pizza = middle_digits[1] -'0';
	 int quantity_fries = middle_digits[2] -'0';
	 int quantity_sandwich = middle_digits[3] -'0';
	 int quantity_cold_drink = middle_digits[4] -'0';
	 
	 int subtotal_burger = quantity_burger * price_burger;
	 int subtotal_pizza = quantity_pizza * price_pizza;
	 int subtotal_fries = quantity_fries * price_fries;
	 int subtotal_sandwich = quantity_sandwich * price_sandwich;
	 int subtotal_cold_drink = quantity_cold_drink * price_cold_drink;
	 
	 cout <<"\n\nBurger(" << quantity_burger << " x Rs. ";
	 cout << price_burger << ") = Rs. "<< subtotal_burger;
	 cout << "\nPizza (" << quantity_pizza << "x Rs. " << price_pizza;
	 cout << ")= Rs. "<< subtotal_pizza;
	 cout <<"\n\nFries(" << quantity_fries << " x Rs. " << price_fries;
	 cout << ")= Rs. "<< subtotal_fries;
	 cout << "\nSandwich (" << quantity_sandwich << "x Rs. " << price_sandwich;
	 cout << ")= Rs. "<< subtotal_sandwich;
	 cout << "\nCold Drink (" << quantity_cold_drink<< "x Rs. " << price_cold_drink;
	 
	 int total_before_discount = subtotal_burger + subtotal_pizza + subtotal_fries + subtotal_sandwich + subtotal_cold_drink;
	
	 int discount = 0;
	 if (total_before_discount >=5000) {
	 	discount = total_before_discount * 0.10;
	 	cout << "\n\nSurprise! You've unlocked a 10% discount";
	 }
	 int final_amount = total_before_discount - discount;
	 
	 cout << "\n\n=== Final Bill ===";
	 cout << "\nTotal before discount: Rs. "<< total_before_discount;
	 cout <<"\nNet Payable Amount: Rs." << final_amount;
	 
	 cout << "\n\nThankyou for visiting c++ Cafe!";
	 
	 getch();
	 return 0;
	 
	 
}
