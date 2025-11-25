#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <algorithm>
using namespace std;
void displaymenu();
void searchstudent();
void displayall();
void updatedate();

void addstudent();

string studentrollno;
string name;
string mobileno;
string emailid;
string dob;
float m1, m2, m3, m4, m5, avg;

int main()
{

    int choice = 0;

    while (choice != 4)
    {
        displaymenu();
        cout << "Enter your choice: " << endl;
        cin >> choice;
        cin.ignore();
        

        switch (choice)
        {
        case 1:
            addstudent();
            break;

        case 2:
            searchstudent();
            break;

        case 3:
            displayall();
            break;

        case 4:
            cout << "Visit again, thank you"<<endl;
            break;

        default:
            cout << "Invalid Input"<<endl;
            break;
        }
    }

    return 0;
}

void displaymenu()
{
    cout << "PLEASE SELECT YOUR CHOICE" << endl;
    cout << "1.ADD STUDENT  " << endl;
    cout << "2.SEARCH STUDENT" << endl;
    cout << "3.DISPLAY ALL STUDENT" << endl;
    cout << "4.EXIT" << endl;
    
}

void addstudent()
{

    cout << "ENTER THE STUDENT ROLL NO. " << endl;
    getline(cin, studentrollno);
    transform(studentrollno.begin(), studentrollno.end(), studentrollno.begin(), ::toupper);

    cout << "ENTER STUDENT NAME " << endl;
    getline(cin, name);
    transform(name.begin(), name.end(), name.begin(), ::toupper);

    cout << "ENTERE THE DATE OF BIRTH" << endl;
    getline(cin, dob);

    cout << "ENTER THE MOBILE NUMBER" << endl;
    getline(cin, mobileno);

    cout << "ENTER THE EMAIL" << endl;
    getline(cin, emailid);
    transform(emailid.begin(), emailid.end(), emailid.begin(), ::toupper);

    cout << "ENTER THE MARKS OF FOLLOWING SUBJECT" << endl;

    cout << "Linear algebra" << endl;
    cin >> m1;
    cout << "Internet and web" << endl;
    cin >> m2;
    cout << "Programming" << endl;
    cin >> m3;
    cout << "Digital logic design" << endl;
    cin >> m4;
    cout << "machine learning" << endl;
    cin >> m5;

    avg = (m1 + m2 + m3 + m4 + m5) / 5;
    ofstream file("data.csv", ios::app);
    file << studentrollno << ',' << name << ',' << dob << ',' << mobileno << ',' << emailid << ',' << m1 << ',' << m2 << ',' << m3 << ',' << m4 << ',' << m5 << ',' << avg << "\n";

    file.close();
}

void searchstudent()
{
    bool isFound = false;

    string data, line, n1, n2, n3, n4, n5, avg;
    cout << "Enter any detail of student: " << endl;
    getline(cin, data);
    
        
    transform(data.begin(), data.end(), data.begin(), ::toupper);
    

    ifstream file("data.csv");
    while (getline(file, line))
    {
        stringstream ss(line);
        getline(ss, studentrollno, ',');
        getline(ss, name, ',');
        getline(ss, dob, ',');
        getline(ss, mobileno, ',');
        getline(ss, emailid, ',');
        getline(ss, n1, ',');
        getline(ss, n2, ',');
        getline(ss, n3, ',');
        getline(ss, n4, ',');
        getline(ss, n5, ',');
        getline(ss, avg, ',');
        if (data == studentrollno || data == name || data == mobileno || data == emailid)
        {
            isFound = true;
            cout << "Student Roll no.: " << studentrollno << endl;
            cout << "Name: " << name << endl;
            cout << "DOB: " << dob << endl;
            cout << "Contact No: " << mobileno << endl;
            cout << "Email: " << emailid << endl;

            cout << "Subject Marks" << endl;
            cout << "Linear Algebra: " << n1 << endl;
            cout << "Digital Logic: " << n2 << endl;
            cout << "Machine Learning: " << n3 << endl;
            cout << "Internet And Web: " << n4 << endl;
            cout << "Progrraming: " << n5 << endl;
            cout << "Average: " << avg << endl;
        }
    }
    if (!isFound)
    {
        cout << "No match found" << endl;
    }
}
void displayall()
{
    string line, n1, n2, n3, n4, n5, avg;
    ifstream file("data.csv");
    while (getline(file, line))
    {
        stringstream ss(line);
        getline(ss, studentrollno, ',');
        getline(ss, name, ',');
        getline(ss, dob, ',');
        getline(ss, mobileno, ',');
        getline(ss, emailid, ',');
        getline(ss, n1, ',');
        getline(ss, n2, ',');
        getline(ss, n3, ',');
        getline(ss, n4, ',');
        getline(ss, n5, ',');
        getline(ss, avg, ',');

        cout << "Student Roll no.: " << studentrollno << endl;
        cout << "Name: " << name << endl;
        cout << "DOB: " << dob << endl;
        cout << "Contact No: " << mobileno << endl;
        cout << "Email: " << emailid << endl;

        cout << "Subject Marks" << endl;
        cout << "Linear Algebra: " << n1 << endl;
        cout << "Digital Logic: " << n2 << endl;
        cout << "Machine Learning: " << n3 << endl;
        cout << "Internet And Web: " << n4 << endl;
        cout << "Progrraming: " << n5 << endl;
        cout << "Average: " << avg << endl;
        cout <<"=============================="<< endl
             << "" << endl;
    }
}
