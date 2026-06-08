#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;

    cout << "===== CGPA Calculator =====" << endl;
    cout << "Enter Number of Courses: ";
    cin >> n;

    string courseName[100];
    float grade[100], credit[100];

    float totalCredits = 0;
    float totalGradePoints = 0;

    for (int i = 0; i < n; i++) {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Enter Course Name: ";
        cin >> courseName[i];

        cout << "Enter Grade Point (0-10): ";
        cin >> grade[i];

        cout << "Enter Credit Hours: ";
        cin >> credit[i];

        totalCredits += credit[i];
        totalGradePoints += grade[i] * credit[i];
    }

    float cgpa = totalGradePoints / totalCredits;

    cout << "\n\n===== Result =====" << endl;
    cout << left << setw(15) << "Course"
         << setw(10) << "Grade"
         << setw(10) << "Credit" << endl;

    for (int i = 0; i < n; i++) {
        cout << left << setw(15) << courseName[i]
             << setw(10) << grade[i]
             << setw(10) << credit[i] << endl;
    }

    cout << "\nTotal Credits : " << totalCredits << endl;
    cout << "CGPA          : " << fixed << setprecision(2) << cgpa << endl;

    return 0;
}