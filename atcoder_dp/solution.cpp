#include<iostream>
#include<algorithm>
#include<climits>
#include<cmath>
#include<vector>
#define ll long long
using namespace std;

int main(){
    int n,k;
    cin>>n>>k;
    vector<ll> a(n), dp(n, INT_MAX);
    for(int i=0 ; i<n ; i++){
        cin>>a[i];
    }
    dp[0]=0;
    for(int i=1 ; i<n; i++){
        for(int j=max(0, i - k); j<i ; j++){
            dp[i]=min(dp[j]+ abs(a[i]-a[j]),dp[i]);
        }
    }
    cout<<dp[n-1];
}