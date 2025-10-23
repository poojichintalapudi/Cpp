#include<iostream>
using namespace std;
template<typename T1,typename T2>
void add(T1 x, T2 y)
{
	cout<<x+y<<endl;
}
int main()
{
	add(2,1.5);
	add(1.2,4.5);
}
