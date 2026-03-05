#include <iostream>
using namespace std;

//FizzBuzz:

int main() {
    int fizz = 0;
    int buzz = 0;
    int fizzbuzz = 0;
    int num = 0;


    while(true){
        cout << ("Enter a number between 10 and 100:");
        cin >> num;
        if (num >= 10 && num <= 100) {
            break;
        }
        else{
            cout << ("Invalid input.");
        }
    }

    for (int a = 1; a <= num; a++) {
        if(a % 7 == 0) {
            cout << a << " is skipped...\n";
            continue;
        }
        if(a % 5 == 0 and a % 3 == 0) {
            cout << "FizzBuzz\n";
            fizzbuzz += 1;
        }
        else if(a % 3 == 0) {
            cout << "Fizz\n";
            fizz += 1;
        }
        else if(a % 5 == 0) {
            cout << "Buzz\n";
            buzz += 1;
        }
        else {
            cout << a << "\n";
        }
    }


        cout <<("--- Summary --- \n");
        cout <<("Fizz: " + to_string(fizz)) + "\n";
        cout <<("Buzz: " + to_string(buzz)) + "\n";
        cout <<("FizzBuzz: " + to_string(fizzbuzz)) + "\n";


    //HailStone
    cout << ("Enter number: ");
    int numInt;
    cin >> numInt;
    string num2 = to_string(numInt);
    int steps = 0;

    string result = "";
    result = result + num2 + " -> ";

    while(numInt != 1){
        if(numInt % 2 == 0) {
            numInt = int(numInt / 2);
            steps += 1;
            num2 = to_string(numInt);
        }else {
            numInt = (numInt * 3) + 1;
            steps += 1;
            num2 = to_string(numInt);
        }
        result = result + num2 + " -> ";
}



        result.pop_back();
        cout << result << "\n";
        cout << ("Total Steps: " + to_string(steps) + "\n");


    //print star triangle:
    int nuk = 0;
    while(true) {
        cout << ("Enter a number between 3 and 9:");
        cin >> nuk;
        if(not(nuk < 3 or 9 < nuk)) {
            break;
        }else {
            cout << "Invalid input. Enter a number between 3 and 9:\n";
        }
    }

    for (int k = 1; k <= nuk * 2; k++) {
        //cout << "\n";
        int times = nuk - abs(nuk - k);
        for (int j = 0; j < times; j++) {
            cout << "*";
        }
        cout << "\n";

    }
    return 0;
}