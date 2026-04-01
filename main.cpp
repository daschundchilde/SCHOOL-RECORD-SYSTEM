#include <iostream>
#include <string>
using namespace std;

class Information {
private:
    string name;
    int age;
    char gender;
    string place;

public:
    void getInput() {
        system("cls");
        cout << "Enter Name: ";     getline(cin, name);
        cout << "Enter Age: ";      cin >> age;         cin.ignore(); 
        cout << "Enter Gender (M/F): "; cin >> gender;  cin.ignore(); 
        cout << "Enter the location (City): "; getline(cin, place);
    }

    void displayStatus() {
        system("cls");
        cout << "\nINFORMATION\n\n";
        cout << "NAME: " <<name<< "\nAge: "<< age<< "\nGender: "<<gender<<"\nLocation: "<<place<<endl; 
        system("pause");
        system("cls");
        }
};

void studentEnter(){
    Information student;
    student.getInput();
    system("cls");
    student.displayStatus();
}

void teacherEnter(){

    Information teacher;
    teacher.getInput();
    system("cls");
    teacher.displayStatus();
}

int menuch(){
int input;
    cout<<"== INFORMATION SYSTEM ==\n\n[1] Student\n[2] Teacher\n[3] Exit\n\nEnter your choice: ";
    cin>>input;
    cin.ignore();
    return input;
}

int main() {

    while(1){
int p = menuch();

switch (p){
    case 1:
    studentEnter();
    break;
    case 2:
    teacherEnter();
    break;
    case 3:
    exit(0);
    break;
default:
cout<<"Invalid choice!";
break;
}
}
    system("pause");
    return 0;
}