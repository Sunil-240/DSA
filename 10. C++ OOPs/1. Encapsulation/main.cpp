#include <bits/stdc++.h>
using namespace std;

class Teacher{
    private: 
        double salary;

    public:
        // Non Param Constructor
        Teacher(){
            cout << "Hi, Inside Constructor" << endl;
            dept = "CSE";
        }

        // Parameterized Constructor
        Teacher(int id, string name, string subject, string dept, double salary){
            this->id = id;
            this->name = name;
            this->subject = subject;
            this->dept = dept;
            this->salary = salary;
        }

        // Copy Constructor
        Teacher(Teacher &obj){
            this->dept = obj.dept;
            this->subject = obj.subject;
        }

        // Properties & Attributes
        int id;
        string name;
        string subject;
        string dept;
        
        // Methods or Member Functions
        void changeDept(string newDept){
            dept = newDept;
        }

        void setSalary(double newSalary){
            salary = newSalary;
        }

        double getSalary(){
            return salary;
        }

        void getInfo(){
            cout << name << " - ";
            cout << dept << " - ";
            cout << getSalary() << endl;
        }
};

int main(){
    Teacher t1;
    t1.id = 101;
    t1.name = "Sunil";
    t1.subject = "DSA";
    t1.setSalary(80000);

    Teacher t2(102, "Aditya", "COA", "CSE", 80000);
    t1.getInfo();    
    t2.getInfo();    

    Teacher t3(t2);
    t3.name = "Vrushab";
    t3.setSalary(80000);
    t3.getInfo();

    return 0;
}