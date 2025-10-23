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
		friend void operator ++(increment &i);
};
void operator ++(increment &i)
{
	++i.x;
}
int main()
{
	increment i;
	i.get();
	++i;
	i.show();
}
