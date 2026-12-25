#include<iostream>
#include<vector>
using namespace std;

int main(){
    long long n , ans=0, prev_num; 
    cin>>n;
    for(int i=0 ; i<n; i++){
        int num ; 
        cin>>num; 
        if(i==0){
            prev_num=num;
        }
        if(num<prev_num){
            ans+=prev_num-num;
            num=prev_num;
        }
        prev_num=num;
    }
    cout<<ans;
}