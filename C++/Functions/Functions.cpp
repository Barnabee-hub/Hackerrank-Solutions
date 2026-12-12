// Problem: Functions
// Link: https://www.hackerrank.com/challenges/c-tutorial-functions/problem
// Language: C++

#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    a=max(a,b);
    a=max(a,c);
    cout<<max(a,d);
    return 0;
}
