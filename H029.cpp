#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
int m,n,k;
std::cin>>m>>n;
int a[m][n];
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
std::cin>>a[i][j];
}
}

std::cin>>k;
int maximum = INT_MIN;
int sum;
//Adding the submatrix values and finding the maximum
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
if(k+i <= m && k+j <= n){
sum = 0;
for(int x=i;x<k+i;x++){
for(int y=j;y<k+j;y++){
sum+=a[x][y];
}
}
maximum =max(maximum,sum);
}
}
}
std::cout<<sum;
return 0;
}
