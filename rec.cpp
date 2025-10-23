#include<iostream>
using namespace std;
class Rectangle
{
	private:
		int length,breadth;
		public:
			Rectangle()
			{
				length=20;
				breadth=30;
			}
			void area()
			{
				cout<<"Area of rectangle="<<length*breadth<<endl;
			}
};
int main()
{
	Rectangle r;
	r.area();
}
