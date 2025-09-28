#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
int n;
std::cin>>n;
int a[n];
unordered_map<int,int> gemsIndex;
for(int i=0;i<n;i++){
std::cin>>a[i];
gemsIndex[a[i]] = i;
}
//Sorting the maximum values
sort(a,a+n, greater<int>());

vector<int> gems;

gems.push_back(a[0]);
bool flag;
for(int i=1;i<n;i++){
flag = true;
//Adding the higher value based on the index
for(int j=0;j<gems.size();j++){
if(abs(gemsIndex[a[i]] - gemsIndex[gems[j]]) <= 1){
flag = false;
}
}
if(flag){
gems.push_back(a[i]);
}
}
int sum = 0;
for(int i=0;i<gems.size();i++){
sum+=gems[i];
}std::cout<<sum;
return 0;
}
