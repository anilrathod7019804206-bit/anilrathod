#include<iostream>
#include<string>
using namespace std;

class student {
public:
    string name;
    int age;
    double CGPA;

    void displayInfo() {
        cout << "name: "<< name << endl;
        cout << "Age: "<< age << endl;
    }
};
int main() {

    student s1;

    s1.name = "prajwal";
    s1.age= 99;
    s1.CGPA= 69.69;

    s1.displayInfo();

    return 0;
}