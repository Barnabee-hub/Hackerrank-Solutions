// Problem: QHEAP1
// Link: https://www.hackerrank.com/challenges/qheap1/problem
// Language: C++

#include<bits/stdc++.h>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    cin>>n;   
    set<int>s;
    while(n--){
        int t,num;
        cin>>t;
        if(t==1){
            cin>>num;
            s.insert(num);
        }
        else if(t==2){
            cin>>num;
            s.erase(num);
        }
        else {
            auto it=s.begin();
            cout<<*it<<endl;
        }
    }
    return 0;
}
