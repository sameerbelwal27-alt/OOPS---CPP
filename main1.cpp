#include<iostream>
using namespace std;
class student{
    private:
    string name;
    int rollno;
    float marks;

public:
    void setter(string  n,int r,float m) {
        name =n;
        rollno = r;
        marks =m;
    }

    int getter(){
        return rollno;
    }

    string getter1() {
        return name;

    }

float getter2(){
    return marks;
}

void display() {
    
    cout << "Name :" << " " << name << endl;
    cout  << "Roll no."<< " "  << rollno << endl;
    cout << "Marks :"<< " " << marks << endl;
}

};

int main() {
student s1;
s1.setter("Sameer", 27,98.9);
s1.getter();
s1.getter1();
s1.getter2();

s1.display();







    return 0;
}