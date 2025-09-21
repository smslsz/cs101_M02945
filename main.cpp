#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int tt;
    cin>>tt;
    int a[tt];
    int dp[tt];
    int ans=1;
    for(int i=0;i<tt;i++){
        cin>>a[i];
        dp[i]=1;
    }
    for(int i=1;i<tt;i++){
        for(int j=0;j<i;j++){
            if(a[j]>=a[i]) dp[i]=max(dp[j]+1, dp[i]);
        }
        ans=max(ans,dp[i]);
    }
    cout<<dp[tt-1]<<'\n';
    return 0;
}