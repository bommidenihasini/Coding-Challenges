#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t ;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        vector<long long>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        vector<vector<long long>>dp(n,vector<long long>(n,LLONG_MIN));
        for(int i=0;i<n;i++){
            dp[i][i]=a[i];
        }
        for(int len=2;len<=n;len++){
            for(int i=0;i+len<=n;i++){
                int j=i+len-1;
                for(int k=i;k<j;k++){
                    long long val=max(dp[i][k],dp[k+1][j])-1;
                    dp[i][j]=max(dp[i][j],val);
                }
            }
        }
        cout<<dp[0][n-1]<<endl;
    }
    return 0;
}