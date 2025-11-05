
#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, k;
    cin >> n >> k;
    int F[n + 1];
    F[1] = 1;
    F[2] = 2;
    for(int i = 3; i <= n; ++i){
        F[i] = -1;
    }
    while(k--){
        int x;
        cin >> x;
        F[x] = 0;
    }
    if(F[1] == 0 && F[2] == 0){
        cout << 0;
        return 0;
    }
    else if(F[1] == 0 && F[2] != 0){
        F[2] = 1;
    }
    for(int i = 3; i <= n; ++i){
        if(F[i] != 0){
            F[i] = (F[i - 1] + F[i - 2]) % 1000000007;
        }
    }
    cout << F[n];
    return 0;
}