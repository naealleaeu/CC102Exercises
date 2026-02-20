//Singson, Nelee Emery A. BSCS 1B

#include <iostream>
#include <string>
using namespace std;

int main (){
    char choice;
    int studNo;
    int quizNo;


    do{
    cout << endl;
    cout << "STUDENT QUIZ AVERAGE" << endl;

    cout << "Enter number of student: ";
    cin >> studNo;
    cout << "Enter number of quizzes: ";
    cin >> quizNo;

    double scores[100][100];

    for (int i = 0; i < studNo; i++) {
        cout << "\nEnter scores for Student " << i + 1 << ":\n";
            for (int j = 0; j < quizNo; j++) {
                cout << "Quiz " << j + 1 << ": ";
                cin >> scores[i][j];
            }
        }

    // first row
    cout << "\nStudent\t" << "\t";
    for (int j = 0; j < quizNo; j++) {
        cout << "Quiz" << j + 1 << "\t";
    }
        cout << "Average\n";


    for (int i = 0; i < studNo; i++) {
        double sum = 0;

        cout << "Student " << i + 1 << "\t";

        for (int j = 0; j < quizNo; j++) {
            cout << scores[i][j] << "\t";
            sum = sum + scores[i][j];
        }

        double average = sum / quizNo;
        cout << average << endl;
        }

    cout << "Do you want to input another set of scores? [Y/N]:";
    cin >> choice;

    } while (choice == 'Y' || choice == 'y');

    cout << "Exiting Program...";

    return 0;

}
