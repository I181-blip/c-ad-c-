#include<iostream>
class A
{
	public:
		A()
		{
		 std::cout << "\n A constructor called...";
		}
		~A()
		{
			std::cout << "\n A destructor called...";
		}
	
		
};
class B
{
	private:
	A a;
	public:
		B()
		{
		 std::cout<<"\B constructor called...";
		}
		~B()
		{
		 std::cout<<"\B destructor called...";
		}
};
 main()
{
	B b;
}















