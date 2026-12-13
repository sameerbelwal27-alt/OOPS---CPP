#include<iostream>
using namespace std;

class employee{
    private:
    string name;
    int empid;
    double salary;

    public:
    void setter( string n, int id ) {
        name = n;
        empid = id;

    }

    void setinitialsalary(double s){
        if(s>0){
            salary =s;
        } else{
            cout <<"Invalid salary" << endl;
        }
    }
    string getname(){
        return name;
    }

    int getempid(){
        return empid;
    }

    double getsalary(){
        return salary;
    }

    void increasesalary( double percentage ) {
        if(percentage > 0){
        salary += (percentage/100*salary);
        } else { cout << "Invalide percentage " << endl;}

    }
    

  void display(){
    cout << "Updated Salary:" << " "<< getsalary() << endl;
    cout << "Employee id:" << " "<< getempid() << endl;
    cout << "Employee name :" << " "<< getname() << endl;
  }


};

int main(){
employee e1;
e1.setinitialsalary(30000.0);
e1.setter( "Karan", 101);


e1.increasesalary( 10.0);

e1.display();






    return 0;
}