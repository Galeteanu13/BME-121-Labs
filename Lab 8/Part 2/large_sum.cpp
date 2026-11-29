//
// Created by nicol on 2026-11-24.
//
#include <iostream>
#include <string>
#include "large_sum.h"
#include <algorithm>
#include <ranges>
using namespace std;

void enter_num(string &num1, string &num2) {
    cin>> num1;
    if (num1 == "-1") {
        num2 = "-1";
    }else {
        cin>> num2;
    }
}

string add_large_numbers(const string &num1, const string &num2) {
    string bigNum, smallNum;
    if (num1.size() > num2.size()) {
        bigNum = num1;
        smallNum = num2;
    }
    else {
        bigNum = num2;
        smallNum = num1;
    }
    for (int i = 0; i < bigNum.size() - min(num1.size(), num2.size()); i++) {
        smallNum = "0" + smallNum;
    }

    int carry = 0;

    string result;
    for (int i = (int)bigNum.size() - 1; i >= 0; i--) {
        int s = (smallNum[i] - '0' + bigNum[i] - '0' + carry);
        result += char('0' + s % 10);
        carry = s / 10;

    }
    if (carry == 1) {
        result += '1';
    }
    reverse(result.begin(), result.end());


    return result;
}

void removeLeadingZeros(string &str) {
    int firstNotZero = str.find_first_not_of('0');
    if (firstNotZero == string::npos) {
        return;
    }
    str.erase(0, firstNotZero);
}

void display_num( string &bigNum) {
    if (bigNum.empty()) {
        bigNum = "0";
    }
    cout << "Sum:" << bigNum << endl;
}
bool onlyNums(const string &str) {
    for (char i : str) {
        if (i < '0' || i > '9') {
            return false;
        }
    }
    return true;

}

int main() {
    while (true) {
        string num1, num2;
        enter_num(num1, num2);
        if (num1 == "-1" || num2 == "-1") {
            cout << "The End" << endl;
        }
        if (!(onlyNums(num1) && onlyNums(num2) && add_large_numbers(num1, num2).size()<=20)) {
            return -1;
        }
        string sum = add_large_numbers(num1, num2);
        removeLeadingZeros(sum);
        display_num(sum);
    }
}