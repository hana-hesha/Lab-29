//File Name: Lab 29
//Author: Eng. Hana Hesham
//Version: 1
//purpose: Function to convert decimal number to binary number using the function.
//Date: 8/3


#include <iostream>
using namespace std;


int dec2bin(int);


int main() {
    int dec;
    cout << "Enter a decimal number: ";
    cin >> dec;

    if (dec != 0) {
        int bin = dec2bin(dec);
        cout << "Binary is: " << bin << endl;
    }

    return 0;
}

int dec2bin(int dec) {
    int bin = 0;
    int helper, i = 1;

    while (dec != 0) {
        helper = dec % 2;
        bin = bin + (helper * i);
        dec = dec / 2;
        i = i * 10;
    }
    return bin;
}