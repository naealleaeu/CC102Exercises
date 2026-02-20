#include <iostream>
#include <string>
using namespace std;

int main (){

    int salesperson;
    int product;
    int amount;
    char choice;
    char repeat;
    int rowTotal = 0;
    int columnTotal = 0;
    int grandTotal = 0;
    double sales[5][4] = {0.00};



    do{
        do {
            cout << endl;
            cout << "MONTHLY SALES SUMMARY" << endl;

            cout << "Enter salesperson number (1-4): ";
            cin >> salesperson;

            cout << "Enter product number (1-5): ";
            cin >> product;

            cout << "Enter amount: ";
            cin >> amount;

            sales[product-1][salesperson-1]+=amount;

            cout << "Do you want to input another? [Y/N]: ";
            cin >> choice;
        } while (choice == 'Y' || choice == 'y');

        // first row
        cout << endl;
        cout << "\t" << "\t" << "\t" << "Salesperson" << "\t" << "\t" << endl;
        cout << "Product\t" << "\t";
            for (int j = 0; j < 4; j++) {
                cout << "" << j + 1 << "\t";
            }
        cout << "Total\n";


        // column

        for (int i = 0; i < 5; i++) {
            cout << i+1 << "\t" << "\t";
                for (int j = 0; j < 4; j++) {
                    cout << sales[i][j] << "\t";
                    rowTotal = rowTotal + sales [i][j];
                }
            cout << rowTotal;
            cout << endl;
            rowTotal = 0;

        }

        cout << "Total: \t" << "\t";
            for (int j = 0; j < 4 ; j++) {
                for (int i = 0; i < 5; i++){
                    columnTotal = columnTotal+=sales[i][j];
                }
                cout << columnTotal << "\t";
                columnTotal = 0;
        }

         for (int j = 0; j < 4 ; j++) {
            for (int i = 0; i < 5; i++){
                grandTotal = grandTotal+sales[i][j];
            }

         }
        cout << grandTotal;

        cout << endl;
        cout << "\nDo you want to run the program again? [Y/N]: ";
        cin >> repeat;


    } while (repeat == 'Y' || repeat == 'y');

    cout << "Exiting program...";

    return 0;
}
