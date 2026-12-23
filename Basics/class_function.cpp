#include<iostream>
using namespace std;
class Student{
    public: 
    int age;
    int rollNo; // camel case 
    string course;
    string name;

    Student(int age, int rollNo, string course, string name) {
        this->age = age;
        this->rollNo = rollNo;
        this->course = course;
        this->name = name;
    }
    
    void getData() {
        cout << "Name: " << this->name << "\n" << "Roll No: " << this->rollNo << "\n" << "Course: " << this->course << "\n" << "Age: " << this->age;
    }
};
int main() {
    Student p1(23, 12, "B-tech", "Suryansh Dwivedi");

    p1.getData();
    return 0;
}
 s