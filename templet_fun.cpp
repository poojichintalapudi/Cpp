#include<iostream>
using namespace std;
template <typename T>
void maxVal(T x,T y)
{
	if(x>y)
	{
		cout<<x<<endl;
	}
	else
	{
		cout<<y<<endl;
	}
}
int main()
{
	maxVal(5,10);
	maxVal(5.5f,10.5f);
}
