#include<iostream>
using namespace std;
class Rectangle
{
	private:
		float length,breadth;
		public:
			Rectangle()
			{
				cout<<"Enter length and breadth values";
				cin>>length>>breadth;
			}
			void area()
			{
				cout<<"Area of rectangle="<<length*breadth;
			}
};
int main()
{
	Rectangle r;
	r.area();
	return 0;
}
