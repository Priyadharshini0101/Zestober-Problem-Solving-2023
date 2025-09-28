#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    int countUpAndDown =0, countLeftAndRight=0;
    std::getline(std::cin,s);
 
    for(int i=0;i<s.length();i++){
        if(s[i] == 'U'){
            countUpAndDown++;
        }else if(s[i] == 'D'){
            countUpAndDown--;
        }else if(s[i] == 'L'){
            countLeftAndRight--;
        }else if(s[i] =='R'){
            countLeftAndRight++;
        }
    }
   if(countUpAndDown == 0 && countLeftAndRight == 0){
   	std::cout<<"Yes"<<"\n";
   }else{
   	std::cout<<"No"<<"\n";
   }
    return 0;
}
