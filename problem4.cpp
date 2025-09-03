#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {

    system("clear");

    int number;

    cin >> number;
    
    if (number % 2 == 0) {
        cout << "The number is even." << endl;
    } else {
        cout << "The number is not even." << endl;
    }
}