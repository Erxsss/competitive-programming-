#include<iostream>
#include<algorithm>
#include<vector>
#define ll long long
using namespace std;

int main(){
    int n,k;
    cin>>n>>k;
    vector<ll> a(n+1), dp(n+1, INT_MAX);
    for(int i=1 ; i<=n ; i++){
        cin>>a[i];
    }
    dp[1]=a[1];
    for(int i=2 ; i<=n; i++){
        for(int j=i-k; j<=i ; j++ ){
            if(j>0){
                int sum=min(a[i]-dp[j], dp[i]);
            }
            dp[]
        }
    }
    if(dp[n]!=INT_MAX){
        cout<<dp[n];
    }
}