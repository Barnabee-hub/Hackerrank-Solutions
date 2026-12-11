// Problem: For Loop
// Link: https://www.hackerrank.com/challenges/c-tutorial-for-loop/problem
// Language: C++

#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    int n,b; cin>>n>>b;
    string arr[]={"one","two","three","four","five","six","seven","eight","nine"};
    
    for( int i=n; i<=b; i++){
        if(i<=9) cout<<arr[i-1]<<endl;
        else if(i%2==0) cout<<"even\n";
        else cout<<"odd\n";
    }
    return 0;
}
