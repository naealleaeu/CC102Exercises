#include <iostream>
using namespace std;

void analyzeGrades(int*matrix, int students, int subjects) {
    int highest = *(matrix);

    cout << endl;
    cout << "Grade Matrix: " << endl;

    for (int i = 0; i < students; i++){
        int sum = 0;

        for (int j = 0; j < subjects; j++){
            int value = *(matrix + i *subjects + j);
            cout << value << "\t";

            sum = sum + value;

            if (value > highest){
                highest = value;
            }
        }
        double average = (double)sum / subjects;
        cout << "| Average: " << average;
        cout << endl;
    }

    cout << "Highest grade in the matrix: " << highest << endl;
}

int main () {

    int students, subjects;

    cout << "***STUDENT GRADE MATRIX ANALYZER***"<< endl;

    cout << "Enter number of students: ";
    cin >> students;
    cout << "Enter the number of subjects: ";
    cin >> subjects;

    int arr[students][subjects];

    cout << endl;
    cout << "ENTER GRADE" << endl;
    for (int i = 0; i < students; i++){
        for (int j = 0; j < subjects; j++){
            cout << "Student " << i + 1 << " Subject "<< j+1 << ": ";
            cin >> arr[i][j];
        }
        cout << endl;
    }

    analyzeGrades(&arr[0][0], students, subjects);

    return 0;





}
