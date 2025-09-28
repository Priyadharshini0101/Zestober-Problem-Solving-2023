#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
int n;
std::cin>>n;
int a[n];
for(int i=0;i<n;i++){
std::cin>>a[i];
}
int k,l,n_k,n_l;
std::cin>>k>>l>>n_k>>n_l;
int move = a[0];
for(int i=1;i<n;i++){

if(move + k == a[i]){
move +=k;
n_k--;
}else if(move + l == a[i]){
move +=l;
n_l--;
}else if(n_k < 0 || n_l < 0){
break;
}
}

if(move == a[n-1]){
std::cout<<"true";
}else{
std::cout<<"false";
}

return 0;
}
