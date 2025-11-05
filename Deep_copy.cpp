// Deep Copy--> to solve the problem of shallow copy we need deep copy:
// it nmake the copy of member values as well as for dynamic memory allocation to point  avalue:

#include<iostream>
#include<string>
using namespace std;

class Student{
public:
    string name;
    double* cgpaPtr;  //pointer

    // constructor:
    Student(string name, double cgpa){
        this->name=name;
        cgpaPtr = new double; // dynamic memory allocation:
        *cgpaPtr = cgpa; // derefernce;
    }

    // custom constructor:
    Student(Student &obj){
        this->name=obj.name;
        cgpaPtr = new double;  // again create new dynamic memmory allocation;(add line)
        *cgpaPtr=*obj.cgpaPtr;  // object k cgpa ko uthaungi
    }

    // method to getinfo:
    void getInfo(){
        cout<<"Name:"<<name<<endl;
        cout<<"Cgpa:"<<*cgpaPtr<<endl;
    }

};

int main(){
    Student s1("vaishali",8.9);
    //copy constructor:
    Student s2(s1); // change s2 cgpas from 8.9 to 9.0 

    s1.getInfo();
    *(s2.cgpaPtr) = 9.0;
    s1.getInfo();

    return 0;
}
// o/p--> Name:vaishali
//        Cgpa:8.9
// this do not reflect changes in s1:

