#include <bits/stdc++.h>
using namespace std;
int main(){
    long double A, B, C, D;
    cin >> A >> B >> C >> D;
    // use long double for better precision
    long double left  = B * log(A);
    long double right = D * log(C);
    if (left > right) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }

}
