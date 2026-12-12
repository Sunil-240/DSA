#include <bits/stdc++.h>
using namespace std;

class Person{
public: 
    string name;
    int age;

    Person(){
        // 1st Call
    }

    Person(string name, int age){
        this->name = name;
        this->age = age;
    }

    ~Person(){
        // Last Called
    }
};

class Student : public Person{
public: 
    int rollno;

    Student(){
        // 2nd Called
    }

    Student(string name, int age, int rollno) : Person(name, age){
        this->rollno = rollno;
    }

    void getInfo(){
        cout << name << " - ";
        cout << age << " - ";
        cout << rollno << endl;
    }

    ~Student(){
        // 2nd last called
    }
};

int main(){
    Student s1("Sunil", 20, 109);
    s1.getInfo();
    return 0;
}

/* 
    Entity Set = {Person, Student, GradStudent, Teacher, TeachingAssitant}

    1. Single Inheritance
    class Student : public Person

    2. Multi-level Inheritance
    class Student : public Person
    class GradStudent : public Student 

    3. Multiple Inheritance
    class TeachingAssitant : public Teacher, public Student

    4. Hybrid Inheritance
    All Combinations of above 
*/