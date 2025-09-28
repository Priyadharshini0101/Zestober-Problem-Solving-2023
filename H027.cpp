#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
int n;
std::cin>>n;
int a[n];
for(int i=0;i<n;i++){
std::cin>>a[i];
}
int initial_life;
std::cin>>initial_life;
int max = INT_MIN, dangerValue;

//If you already survive a max dangerLevel you cam survive less than that
for(int i=0;i<n;i++){
if(max < a[i]){
max = a[i];
initial_life -= a[i];
dangerValue = a[i];
}
}

if(initial_life > 0){
std::cout<<"Safe";
}else{
std::cout<<dangerValue;
}
return 0;
}
