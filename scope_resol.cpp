#include<iostream>
using namespace std;
int a=300;
int main()
{
	int a=40;
	cout<<"Local variable value of a="<<a<<endl;
	cout<<"Global variable value of a="<<::a;
	return 0;
}
