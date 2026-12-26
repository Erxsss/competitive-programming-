#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t!=0){
        long long y,x,n,ans;
        cin>>y>>x;
        n=max(x,y);
        if(n%2==0){
            if(n==y){
                ans=n*n-x+1;
            }else{
                ans=(n-1)*(n-1)+y;
            }
        }else{
            if(n==x){
                ans=n*n-y+1;
            }else{
                ans=(n-1)*(n-1)+x;
            }
        }
        t--;
        cout<<ans<<endl;
    }
}