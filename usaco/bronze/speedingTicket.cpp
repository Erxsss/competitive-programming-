#include<iostream>
#include<cmath>
#include<vector>
#include<utility>

using namespace std;

int main(){
    int n, m, ans=0;
    cin>>n>>m;
    vector<pair<int , int>> cow(m), speed(n);
    for(int i=0 ; i<n ; i++){
        cin>>speed[i].first>>speed[i].second;
    }
    for(int j=0 ; j<m ; j++){
        cin>>cow[j].first>>cow[j].second;
    }
    int j =0;
    for(int i=0 ; i<m; i++){
        int left ;
        for( ; j<n ;j++){
            int temp = cow[i].first-speed[j].first;
            int speedDif = cow[i].second-speed[j].second;
            if(speedDif>ans){
                ans=speedDif;
            }
            if(temp==0){
                break;
            }
            else if(temp>0){
                speed[j+1].first-=temp;
                speedDif=cow[i].second-speed[j+1].second;
                if(speedDif>ans){
                    ans=speedDif;
                }
            }else{
                left = abs(temp);
                cow[i+1].first-=left;
                speedDif=cow[i+1].second-speed[j+1].second;
                if(speedDif>ans){
                    ans=speedDif;
                }
                j++;
                i++;
                break ;
            }
        }
    }
    cout<<ans<<" ";
}