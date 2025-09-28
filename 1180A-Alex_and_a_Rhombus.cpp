#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false); cin.tie(NULL);
    int n, d; cin >> n;
    d = 1 + 2 * (n - 2);
    cout << d + 2 + ++d * --n << "\n"; 
}
