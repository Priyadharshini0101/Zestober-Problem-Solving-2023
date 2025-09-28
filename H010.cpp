#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int m,n;
    std::cin>>m>>n;
   std::unordered_map< int,std::pair<int, int>> a;
    
    std::vector<int> c,b;
    int sum = 0;
    
    for(int i=0;i<n;i++){
           vector<int> b;
        for(int j=0;j<m;j++){
         int num;
         std::cin>>num;
          a[num] = std::make_pair(i,j);
         
         c.push_back(num);  
        }
       
        
        
    }
    
    sort(c.begin(),c.end(), greater<int>());
     sum+=c[0];
    b.push_back(c[0]);
    
    for(int i=1;i<c.size();i++){
           std::pair<int,int> value = a[c[i]];
           for(int j=b.size();j>=0;j-- ){
               std::pair<int,int> value1 = a[b[j]];
               if(value1.first+1 == value.first && value1.second == value.second ||
                  value1.first-1 == value.first && value1.second == value.second ||
                  value1.first == value.first && value1.second -1 == value.second ||
                  value1.first == value.first && value1.second+1 == value.second){
                       b.push_back(c[i]);
                      sum+=c[i];
                      break;
                  }
           }
           if(b.size() == c.size()/2){
               break;
           }
           
    }
    
    std::cout<<sum<<" ";
    
    

    return 0;
}

