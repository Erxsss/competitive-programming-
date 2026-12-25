#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    string s;
    cin>>s;
    int maxx=1, temp_max=1;
    for(int i=1 ; i<s.length() ; i++){
        if(s[i]==s[i-1]){
            temp_max++;
            maxx=max(temp_max, maxx);
        }else{
            temp_max=1;
        }
    }
    cout<<maxx;
}