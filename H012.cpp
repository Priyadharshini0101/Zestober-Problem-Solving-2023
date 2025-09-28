#include <iostream>
#include <bits/stdc++.h>
using namespace std;

unordered_map<int,string> dishAndLevel;

void comboOfDishes(int levels[],int n,vector<int> combinations, int target){
    if(target == 0){
        for(auto i:combinations){
            std::cout<<dishAndLevel[i]<<" ";
        }
        std::cout<<"\r\n";
        return;
    }
    
    if(n == 0){
        return;
    }
    comboOfDishes(levels, n-1, combinations, target);
    combinations.push_back(levels[n-1]);
    comboOfDishes(levels,n-1,combinations,target - levels[n-1]);
}

int main()
{
    int n;
    std::cin>>n;
    int levels[n];
    for(int i=0;i<n;i++){
        string dish;
        int level;
        std::cin>>dish;
        std::cin>>level;
        dishAndLevel[level] = dish;
        levels[i] = level;
        
    }
    int targetLevel;
    std::cin>>targetLevel;
    vector<int> combinations;
    comboOfDishes(levels,n, combinations,targetLevel);
    return 0;
}
