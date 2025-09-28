#include <iostream>
#include <bits/stdc++.h>
using namespace std;
bool verticallySymmetric(vector<pair<int,int>> s,int n){
for(int i=0;i<n/2;i++){
pair<int,int> start = s[i];
pair<int,int> end = s[n-i-1];
if(start.second == end.second){
continue;
}else{
return false;
}
}
return true;
}

bool horizontallySymmetric(vector<pair<int,int>> s, int n){
for(int i=0;i<n/2;i++){
pair<int,int> start = s[i];
pair<int,int> end = s[n-i-1];
if(start.first == end.first){
continue;
}else{
return false;
}
}
return true;
}

int main()
{
int n;
std::cin>>n;
vector<pair<int,int>> snowflake;
for(int i=0;i<n;i++){
pair<int,int> point;
std::cin>>point.first>>point.second;
snowflake.push_back(point);
}
if(verticallySymmetric(snowflake,n) || horizontallySymmetric(snowflake, n)){
std::cout<<"True";
}else{
std::cout<<"False";
}
return 0;
}
