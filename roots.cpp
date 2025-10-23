#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	double a,b,c,d,root1,root2,rpart,ipart;
	cout<<"Enter a,b,c values";
	cin>>a>>b>>c;
	d=sqrt(b*b-4*a*c);
	if(d>0)
	{
		root1 = (-b+sqrt(d))/(2*a);
		root2 = (-b-sqrt(d))/(2*a);
		cout<<"Roots are real and different."<<endl;
		cout<<"Root1="<<root1<<endl;
		cout<<"Root2="<<root2<<endl;
	}
	else if(d==0)
	{
		root1=-b/(2*a);
		cout<<"Root are real and same."<<endl;
		cout<<"root1=root2="<<root1<<endl;
	}
	else
	{
		rpart=-b/(2*a);
		ipart=sqrt(-d)/(2*a);
		cout<<"Roots are complex and different."<<endl;
		cout << "root1 = " << rpart << "+" << ipart << "i" << endl;
        cout << "root2 = " << rpart << "-" << ipart << "i" << endl;
	}
}
