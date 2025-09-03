#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int main()
{

    system("clear");

    int a,b;

    cin >> a;
    cin >> b;

    

    if(a < b) {

        int c = a;
        a = b;
        b = a;
        
        cout << a << " " << b << endl;
        
    } else {
        cout << a << " " << b << endl;
    }
}