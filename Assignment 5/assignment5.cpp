#include <iostream>
#include <algorithm>
#include <vector>
#include <fstream>
using namespace std;

int main () {

    fstream file;

    file.open("original.txt", ios::out);

    if(file.is_open()){
        file << "One\n";
        file << "Two\n";
        file << "Three\n";
        file << "Four\n";
        file << "Five\n";
        file << "Six\n";
        file.close();
        cout << "File created successfully" << endl;
    } else {
        cout << "Unable to open file.";
    }

    ifstream oldFile("original.txt");
    vector<string>data;
    string line;

    while(getline(oldFile,line)){
        data.push_back(line);
    }
    oldFile.close();

    sort(data.begin(), data.end());

    ofstream newFile("sorted.txt");

    for (string s: data){
        newFile << s << endl;
    }

    newFile.close();

    cout << "File sorted successfully" << endl;

    return 0;
}

