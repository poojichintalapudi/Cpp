#include <iostream>
using namespace std;

class Student {
public:
	char name[10];
    int age;

    void setData(char n,int a) {
    	name = n;
        age = a;
    }
};

// Function that takes object as parameter
void display(Student s) {
	cout << "Name = " << s.name << endl;
    cout << "Age = " << s.age << endl;
}

int main() {
    Student s1;
    s1.setData("Akshaya");
    s1.setData(17);

    // Passing object to function
    display(s1);

    return 0;
}

