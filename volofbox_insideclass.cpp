#include<iostream>
using namespace std;
class Box
{
	private:
		int length,breadth,height;
		public:
			void get();
			void volume();
};
void Box::get()
{
	cout<<"Enter length,breadth,height values";
	cin>>length>>breadth>>height;
}
void Box::volume()
{
	cout<<"Volume of box is ="<<length*breadth*height;
}
int main()
{
	Box b;
	b.get();
	b.volume();
	return 0;
}
