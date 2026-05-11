#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

struct Course {
    string name;
    char grade;
    int creditHours;
    double gradePoint;
};

double getGradePoint(char grade) {
    switch(toupper(grade)) {
        case 'A': return 10.0;
        case 'B': return 8.0;
        case 'C': return 6.0;
        case 'D': return 4.0;
        case 'F': return 0.0;
        default: return 0.0;
    }
}

int main() {

    int n;
    double totalCredits = 0;
    double totalGradePoints = 0;

    cout << "Enter number of courses: ";
    cin >> n;

    vector<Course> courses(n);

    for(int i = 0; i < n; i++) {

        cout << "\nCourse " << i + 1 << endl;

        cout << "Enter course name: ";
        cin >> courses[i].name;

        cout << "Enter grade (A/B/C/D/F): ";
        cin >> courses[i].grade;

        cout << "Enter credit hours: ";
        cin >> courses[i].creditHours;

        courses[i].gradePoint =
            getGradePoint(courses[i].grade);

        totalCredits += courses[i].creditHours;

        totalGradePoints +=
            courses[i].gradePoint *
            courses[i].creditHours;
    }

    double cgpa =
        totalGradePoints / totalCredits;

    cout << "\n===== RESULT =====\n";

    for(int i = 0; i < n; i++) {

        cout << courses[i].name
             << " | Grade: "
             << courses[i].grade
             << " | Credits: "
             << courses[i].creditHours
             << endl;
    }

    cout << fixed << setprecision(2);

    cout << "\nTotal Credits: "
         << totalCredits << endl;

    cout << "CGPA: "
         << cgpa << endl;

    return 0;
}