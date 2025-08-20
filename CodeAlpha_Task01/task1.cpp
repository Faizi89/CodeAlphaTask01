#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;  // number of courses
    cout << "Enter the number of courses: ";
    cin >> n;

    double grade, creditHours;
    double totalCredits = 0, totalGradePoints = 0;

    cout << fixed << setprecision(2);

    cout << "\n--- Enter Course Details ---\n";
    for (int i = 1; i <= n; i++) {
        cout << "\nCourse " << i << ":\n";
        cout << "Enter grade (e.g., 4 for A, 3.5 for B+, etc.): ";
        cin >> grade;
        cout << "Enter credit hours: ";
        cin >> creditHours;

        totalCredits += creditHours;
        totalGradePoints += (grade * creditHours);

        cout << "Course " << i << " => Grade: " << grade 
             << ", Credit Hours: " << creditHours << endl;
    }

    double GPA = totalGradePoints / totalCredits;

    cout << "\n----------------------------------";
    cout << "\nTotal Credits: " << totalCredits;
    cout << "\nTotal Grade Points: " << totalGradePoints;
    cout << "\nSemester GPA: " << GPA;
    cout << "\nOverall CGPA: " << GPA;  // same as GPA (can be extended for multiple semesters)
    cout << "\n----------------------------------\n";

    return 0;
}
