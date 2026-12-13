#include<iostream>
using namespace std;    // SHALLOW COPY

class student{
    public:
    string name;
    int *marks;
    student(string n, int m){
        name = n;
        marks = new int(m);
    }

        void display(){
            cout << "Name :" << name << endl;
            cout << "Marks :" << *marks << endl;
        }
        
        ~ student(){
         delete marks ;
        }



    
};
int main(){
student s1("Nikita", 99);

student s2 =  s1;
// shallow copy 
*s2.marks = 90;


s1.display();


s2.display();



    return 0;
}







//  DEEP COPY


#include<iostream>
using namespace std;

class student{
    public:
    string name;
    int *marks;
    student(string n, int m){
        name = n;
        marks = new int(m);
    }
//  DEEP COPY CONSTRUCTOR


student( const student &s){
    name = s.name;
    marks = new int(*s.marks);
}
        void display(){
            cout << "Name :" << name << endl;
            cout << "Marks :" << *marks << endl;
        }
        
        ~ student(){
         delete marks ;
        }



    
};
int main(){
student s1("Nikita", 99);

student s2 =  s1;

*s2.marks = 90;


s1.display();


s2.display();



    return 0;
}