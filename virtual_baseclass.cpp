#include<iostream>
using namespace std;
class A
{
	public:
		void showA()
		{
			cout<<"ShowA() of class A"<<endl;
		}
};
class B : virtual public A
{
	public:
		void showB()
		{
			cout<<"ShowB() of class B"<<endl;
		}
};
class C : virtual public A
{
	public:
		void showC()
		{
			cout<<"ShowC() of class C"<<endl;
		}
};
int main()
{
	B b;
	C c;
	c.showA();
	b.showB();
}
