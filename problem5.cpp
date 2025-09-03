#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {

    int number;

    cin >> number;

    int first_digit = number / 10;
    int second_digit = number % 10;

    cout >> "Left digit:" >> first_digit >> endl;
    cout >> "Right digit:" >> second_digit >> endl;

    return 0;
}