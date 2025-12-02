#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        vector<vector<int>> a(n, vector<int>(m));

        for(int i = 0; i < n; i++){
            string s;
            cin >> s;
            for(int j = 0; j < m; j++){
                a[i][j] = s[j] - '0';
            }
        }

        int r = 0, c = 0;

        
        for(int i = 0; i < n; i++){
            int xor_sum = 0;
            for(int j = 0; j < m; j++){
                xor_sum ^= a[i][j];
            }
            if(xor_sum == 1){
                r++;
            }
        }

  
        for(int j = 0; j < m; j++){
            int xor_sum = 0;
            for(int i = 0; i < n; i++){
                xor_sum ^= a[i][j];
            }
            if(xor_sum == 1){
                c++;
            }
        }

        cout << max(r, c) << endl;
    }
}
