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
class B : public A
{
	public:
		B()
		{
			cout<<"Constructor B is invoked"<<endl;
		}
		~B()
		{
			cout<<"Destructor B is invoked"<<endl;
		}
};
class C : public B
{
	public:
		C()
		{
			cout<<"Constructor C is invoked"<<endl;
		}
		~C()
		{
			cout<<"Destructor C is invoked"<<endl;
		}
};
int main()
{
	C c;
	B b;
}
