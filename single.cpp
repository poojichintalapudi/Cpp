#include<iostream>
using namespace std;
class A
{
	public:
		A()
		{
			cout<<"Constructor A is invoked"<<endl;
		}
		~A()
		{
			cout<<"Destructor A is invoked"<<endl;
		}
};
class B:public A
{
	public:
		B()
		{
			cout<<"Coustructor B is invoked"<<endl;
		}
		~B()
		{
			cout<<"Destructor B is invoked"<<endl;
		}
};
int main()
{
	B b;
}
