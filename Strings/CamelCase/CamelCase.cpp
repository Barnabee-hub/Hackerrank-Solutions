// Problem: CamelCase
// Link: https://www.hackerrank.com/challenges/camelcase/problem
// Language: C++

#include <bits/stdc++.h>

using namespace std;

/*
 * Complete the 'camelcase' function below.
 *
 * The function is expected to return an INTEGER.
 * The function accepts STRING s as parameter.
 */

int camelcase(string s) {
     int cnt=1;
     for(char c:s){
        if(isupper(c)) cnt++;
     }
     
     return cnt;
}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string s;
    getline(cin, s);

    int result = camelcase(s);

    fout << result << "\n";

    fout.close();

    return 0;
}
