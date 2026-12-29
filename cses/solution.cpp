#include<iostream>
#include<climits>
#include<algorithm>
#include<vector>
using namespace std;

int main(){
    long long int n, x;
    cin>>n>>x;
    vector<long long> coins(n), dp(x+1, INT_MAX);
    for(long long i=0 ; i<n; i++) cin>>coins[i];
    dp[0]=0;
    for(long long i=1 ; i<=x ; i++){
        for(long long j=0 ; j<n ; j++){
            if(i>=coins[j]){
                dp[i]=min(dp[i], dp[i-coins[j]]+1);
            }
        }
    }
    if(dp[x]==INT_MAX){
        cout<<-1;
        return 0;
    }
    cout<<dp[x];
}