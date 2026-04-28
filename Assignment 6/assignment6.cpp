#include <iostream>
#include <fstream>
using namespace std;

bool primeCheck (int num) {
    if (num <= 1) return false;


    for (int i = 2; i*i <=num; i++){
        if(num % i == 0){
            return false;
        }
    }
    return true;
}

int primeCount (const string&filename="NUMS.TXT") {
    fstream file;
    file.open("NUMS.TXT");
    int num;
    int counter = 0;

    if (!file){
        cout << "Error opening file!"<< endl;
        return -1;
    }

    while (file >> num) {
        if (primeCheck(num)){
            counter++;
        }
    }
    file.close();

    return counter;

}

int main (){

    int result = primeCount("NUMS.TXT");
    cout << "Number of prime numbers: " << result << endl;
    return 0;
}


