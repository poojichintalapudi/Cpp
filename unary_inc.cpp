#include<iostream>
using namespace std;
class increment
{
	int x;
	public:
		void get()
		{
			x=5;
		}
		void show()
		{
			cout<<"x="<<x;
		}
		void operator ++()
		{
		    ++x;
		}
};
int main()
{
	increment i;
	i.get();
	++i;
	i.show();
}
