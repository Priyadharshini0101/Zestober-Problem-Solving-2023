#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
 int n;
 std::cin>>n;
 int listOfEnemies[n];
 for(int i=0;i<n;i++){
     std::cin>>listOfEnemies[i];
 }
 
int count =0, initial_dagger_power , increase_rate, decrease_rate;
 std::cin>>initial_dagger_power>>increase_rate>>decrease_rate;
 bool temp = true;
 while(temp){
    temp = false;
   for(int i=0;i<n;i++){
     if(listOfEnemies[i] <= initial_dagger_power && listOfEnemies[i]!=0){
         temp=true;
         initial_dagger_power+=increase_rate;
         listOfEnemies[i] = 0;
         count++;
     }else if(listOfEnemies[i]!=0){
         initial_dagger_power-=decrease_rate;
     }
  
     } 
 }
 
 std::cout<<"("<<count<<","<<initial_dagger_power<<")";
 return 0;
}

