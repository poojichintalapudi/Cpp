#include<iostream>
using namespace std;
class sample
{
	public:
		void add(int x, int y)
		{
			cout<<"Integer addition="<<x+y<<endl;
		}
		void add(float x, float y)
		{
			cout<<"Float addition="<<x+y<<endl;
		}
		void add(double x, double y)
		{
			cout<<"Double addition="<<x+y<<endl;
		}
};
int main()
{
	sample s;
	s.add(6,11);
	s.add(8.5f,2.4f);
	s.add(3.3,5.5);
	return 0;
}
