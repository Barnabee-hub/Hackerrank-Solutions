// Problem: Prime XOR
// Link: https://www.hackerrank.com/challenges/prime-xor/problem
// Language: C++

#include <bits/stdc++.h>
using ll=long long;
using namespace std;

string ltrim(const string &);
string rtrim(const string &);
vector<string> split(const string &);

/*
 * Complete the 'primeXor' function below.
 *
 * The function is expected to return an INTEGER.
 * The function accepts INTEGER_ARRAY a as parameter.
 */

int primeXor(vector<int> a) {
    
    vector<bool>prime(10000,true);
    int n=a.size();
    prime[0]=prime[1]=false;
    
    for(int i=2; i*i<10000; i++){
        if(prime[i]){
            for(int j=i*i; j<10000; j+=i){
                prime[j]=false;
            }
        }
    }
    map<int,int>mp;
    vector<int>b;
    for(int i=0; i<n; i++){
        mp[a[i]]++;
        if(mp[a[i]]==1) b.push_back(a[i]);
    } 
    n=b.size();
    vector<vector<ll>>memo(1505,vector<ll>(8200,-1LL));
    ll mod=1e9+7;
    
    function<long long(int,int)>solve=[&](int i,int x){
        if(i==n){
            if(prime[x]) return 1LL;
            else return 0LL;
        }
        if(memo[i][x]!=-1LL) return memo[i][x];
        ll cnt=mp[b[i]];
        
        ll opt1=((cnt/2 + 1)*solve(i+1,x))%mod;
        ll opt2=(solve(i+1,x^b[i])*(cnt%2==1? cnt/2 + 1: cnt/2))%mod;
        
        return memo[i][x]=(opt1+opt2)%mod;
    };
     ll ans=solve(0,0);
     return int(ans);
}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string q_temp;
    getline(cin, q_temp);

    int q = stoi(ltrim(rtrim(q_temp)));

    for (int q_itr = 0; q_itr < q; q_itr++) {
        string n_temp;
        getline(cin, n_temp);

        int n = stoi(ltrim(rtrim(n_temp)));

        string a_temp_temp;
        getline(cin, a_temp_temp);

        vector<string> a_temp = split(rtrim(a_temp_temp));

        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            int a_item = stoi(a_temp[i]);

            a[i] = a_item;
        }

        int result = primeXor(a);

        fout << result << "\n";
    }

    fout.close();

    return 0;
}

string ltrim(const string &str) {
    string s(str);

    s.erase(
        s.begin(),
        find_if(s.begin(), s.end(), not1(ptr_fun<int, int>(isspace)))
    );

    return s;
}

string rtrim(const string &str) {
    string s(str);

    s.erase(
        find_if(s.rbegin(), s.rend(), not1(ptr_fun<int, int>(isspace))).base(),
        s.end()
    );

    return s;
}

vector<string> split(const string &str) {
    vector<string> tokens;

    string::size_type start = 0;
    string::size_type end = 0;

    while ((end = str.find(" ", start)) != string::npos) {
        tokens.push_back(str.substr(start, end - start));

        start = end + 1;
    }

    tokens.push_back(str.substr(start));

    return tokens;
}
