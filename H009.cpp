#include<iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){ 
   double initial_height, bounce_percentage, threshold;
   std::cin>>initial_height>>bounce_percentage>>threshold;
   
   int bounce=0;
   while(initial_height >= threshold){
     	 initial_height *=bounce_percentage;
     	 bounce++;
     	 std::cout<<initial_height<<"\n";
     
   }
   	 std::cout<<bounce<<"\n";
   	 return 0;
}

