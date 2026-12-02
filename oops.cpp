#include<iostream>
#include<string>
using namespace std;

// class Teacher{
//     private:
//      double salary;
//     public :
//     string name;
//     string dept;
//     string subject;

//     void setSalary(double s){
//         salary=s;
//     }
//     double getSalary(){
//         return salary;
//     }
   

// };

// int main(){

//     Teacher t1;

//     t1.name="nishant";
//     t1.dept="computer science";
//     t1.subject="Opp's";
//     t1.setSalary(50000);

//     cout<<t1.name<<endl;
//     cout<<t1.getSalary()<<endl;

//     return 0;
// }


// class Student{
//     public:

//     string name;
//     string sub;
//     int rollNo;
//     Student(){
//         cout<<"Welcome To Student section.";
//     }
//     Student(string n, string s, int r){
//         name=n;
//         sub=s;
//         rollNo=r;
//     }
//     void getData(){
//         cout<<name<<endl;
//         cout<<sub<<endl;
//         cout<<rollNo;
//     }

// };

// int main(){
//     Student S2;
//     Student S1("Nishant","English",80);
//     S1.getData();
// }


//     class Teacher{
//         private:
//         double salary;

//         public: 
//         string name;
//         string dept;

//         Teacher(string n, string d, double s){
//             name=n;
//             dept=d;
//             salary=s;
//         }

//         double getSalary(){
//             return salary;
//         }
//     };

// int main(){

//     Teacher t1("Nishant","Eng",25000);

//     cout<<t1.name<<endl;
//     cout<<t1.getSalary();

// }



//     class Teacher{
//         private:
//         double salary;

//         public: 
//         string name;
//         string dept;

//         Teacher(string n, string d, double s){
//             name=n;
//             dept=d;
//             salary=s;
//         }

//         // Teacher(Teacher &obj){
//         //     cout<<"hii";
//         //     name=obj.name;
//         //     dept=obj.dept;
//         //     salary=obj.salary;
//         // }
//         ~Teacher(){
//             cout<<"Hii i am Distructor.";
//         }

//         double getSalary(){
//             return salary;
//         }
//     };

// int main(){

//     // Teacher t1("Nishant","Eng",25000);
//     // cout<<t1.name<<endl;
//     // cout<<t1.getSalary();

//     Teacher t2("nishant","eng",20000);
//     cout<<t2.name<<endl;
// }


// class Person{
//     public:
//     string name;
// };

// class Student{
//     public:
//     int rollNo;
// };

// class Teacher:  public Student ,public Person{
//     public:
//     void getData(){
//         cout<<name<<endl;
//         cout<<rollNo<<endl;

//     }
// };

// int main(){
//   Teacher t1;

//     t1.name = "Nishant";
//     t1.rollNo = 23;

//     t1.getData();

//     return 0;
// }