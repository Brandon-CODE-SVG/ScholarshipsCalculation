#include <iostream>
using namespace std;
int main() {

    string studentName;
    int examMark;
    int attendancePercentage;
    string scholarship;

    //Prompt the user to enter data
    cout << "Student Name: ";
    cin >> studentName;

    cout << "Exam Mark: ";
    cin >> examMark;

    cout << "Attendance Percentage: ";
    cin >> attendancePercentage;


    //The Scholarship eligibility logic
    if (examMark >=70 && examMark <= 100) {
        if (attendancePercentage >= 80 && attendancePercentage <= 100) {
             scholarship = "Full Scholarship";
        }
        else {
             scholarship = "Partial Scholarship";
        }
    }
    else if (examMark >= 50 && examMark <= 69) {
        if (attendancePercentage >= 85 && attendancePercentage >= 100) {
             scholarship = "Partial Scholarship";
        }
        else {
             scholarship = "No Scholarship";
        }
    }
    else if (examMark >= 0 && examMark > 50) {
         scholarship = "No Scholarship";
    }


    //Display student name and Scholarship status
    cout << "Student Name: " << studentName << endl;
    cout << "ScholarShip Status: " << scholarship << endl;
    return 0;
}
