#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
using namespace std;

struct Course {
    string name;
    double grade;
    double credit;
};

int main() {
    int n;
    cout << "=== CGPA Calculator ===\n";
    cout << "Number of courses: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid number of courses.\n";
        return 0;
    }

    vector<Course> courses(n);
    double totalCredits = 0.0, totalPoints = 0.0;

    for (int i = 0; i < n; ++i) {
        cout << "\nCourse " << i + 1 << " name: ";
        cin >> courses[i].name;
        cout << "Grade point (0-4): ";
        cin >> courses[i].grade;
        cout << "Credit hours: ";
        cin >> courses[i].credit;

        if (courses[i].grade < 0 || courses[i].grade > 4 || courses[i].credit <= 0) {
            cout << "Invalid grade or credit hours.\n";
            return 0;
        }

        totalCredits += courses[i].credit;
        totalPoints += courses[i].grade * courses[i].credit;
    }

    double gpa = totalPoints / totalCredits;

    cout << fixed << setprecision(2);
    cout << "\nCourse Summary\n";
    for (const auto& c : courses)
        cout << c.name << " | Grade: " << c.grade
             << " | Credits: " << c.credit << '\n';

    cout << "Total credits: " << totalCredits << '\n';
    cout << "Semester GPA: " << gpa << '\n';
    cout << "Overall CGPA: " << gpa << '\n';
    return 0;
}
