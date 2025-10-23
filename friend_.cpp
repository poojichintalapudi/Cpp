#include<iostream>
using namespace std;
class Demo
{
	private:
		int x;
		public:
			void get()
			{
				x=80;
			}
			friend void sum();
};
void sum()
{
	int y=45;
	Demo d;
	d.get();
	cout<<"Addtion of x and y="<<d.x+y;
}
int main()
{
	sum();
	return 0;
}
