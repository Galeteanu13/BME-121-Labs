//
// Created by nicol on 2026-11-24.
//
#include <iostream>
#include <string>
using namespace std;

#ifndef PART_2_LARGE_SUM_H
#define PART_2_LARGE_SUM_H

void enter_num(string &num1, string &num2);
bool onlyNums(const string &str);
string add_large_numbers(const string &num1, const string &num2);
void removeLeadingZeros(string &num1);
void display_num(const string &bigNum);
#endif //PART_2_LARGE_SUM_H
