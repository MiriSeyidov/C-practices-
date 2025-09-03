#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int main()
{

    system("clear");

    int number;

    cin >> number;

    

    int a = number / 100;
    int b = (number / 10) % 10; 
    int c = number % 10;

    cout << a << " " << b << " " << c << endl;
}