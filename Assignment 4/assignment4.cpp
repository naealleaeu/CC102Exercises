#include <iostream>
#include <fstream>
using namespace std;

int main () {
    ofstream file;

    file.open("color.txt", ios::out);
    if (file.is_open()){
     file << "Red\n";
     file << "Orange\n";
     file << "Yellow\n";
     file << "Green\n";
     file << "Blue\n";
     cout << "File successfully created" << endl;
     file.close();
    } else {
        cout << "Unable to open file." << endl;
    }


    ifstream oldfile("color.txt");
    ofstream copyFile("color_copy.txt");

    string line;

    while (getline (oldfile, line)) {
       copyFile << line << endl;
    }


    oldfile.close();
    copyFile.close();

    return 0;
}
