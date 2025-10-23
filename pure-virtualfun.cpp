#include<iostream>
using namespace std;
class shapes
{
	public:
		virtual void area()=0;
};
class Rectangle : public shapes
{
	public:
		int length,breadth;
		Rectangle()
		{
			length=20;
			breadth=30;
		}
		void area()
		{
			cout<<"Area of rectangle ="<<length*breadth<<endl;
		}
};
class Square : public shapes
{
	public:
		int side;
		Square()
		{
			side=4;
		}
		void area()
		{
			cout<<"Area of square ="<<side*side<<endl;
		}
};
int main()
{
	Square s;
	Rectangle r;
	s.area();
	r.area();
}
