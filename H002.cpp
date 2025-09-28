
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

 int main(){
     int n;
     std::cin>>n;
     int a[n][n];
  
     for(int i=0;i<n;i++){
         for(int j=0;j<n;j++){
             std::cin>>a[i][j];
         }
     }
     int i =0,j=0;
     while(i<n-1 || j<n-1){
         if(a[i+1][j+1] == 0 ){
             i++;
             j++;
         }else if(a[i][j+1] == 0 && a[i+1][j] == 1){
             j++;
         }else if(a[i][j+1] == 1 && a[i+1][j] == 0){
             i++;
         }else{
             std::cout<<"No"<<"\n";
             return false;
         }
     }
     if((i==n-1) && (j==n-1)){
         std::cout<<"Yes"<<"\n";
     }
    return 0;
 }
