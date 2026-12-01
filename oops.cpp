#include<iostream>
#include<string>
using namespace std;

class Teacher{
    private:
     double salary;
    public :
    string name;
    string dept;
    string subject;

    void setSalary(double s){
        salary=s;
    }
    double getSalary(){
        return salary;
    }
   

};

int main(){

    Teacher t1;

    t1.name="nishant";
    t1.dept="computer science";
    t1.subject="Opp's";
    t1.setSalary(50000);

    cout<<t1.name<<endl;
    cout<<t1.getSalary()<<endl;

    return 0;
}