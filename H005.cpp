#include <iostream>
#include <bits/stdc++.h>
using namespace std

vector<string> listOfColors{ "Red", "Blue", "Green", "Yellow", "Purple", "Orange", "Pink"};

int main()
{
int n;
std::cin>>n;
vector<string> regions;
for(int i=0;i<n;i++){
string region;
std::cin>>region;
regions.push_back(region);
}

int m;
std::cin>>m;
vector<pair<string,string>> neighbors;
for(int i=0;i<m;i++){
string r1,r2;
std::cin>>r1>>r2;
neighbors.push_back(make_pair(r1,r2));
}

unordered_map<string,unordered_set<int>> initialColors;
unordered_map<string,int> regionWithColors;

//Insert all colors
for(auto region : regions){
for(int i = 1;i< listOfColors.size();i++){
initialColors[region].insert(i);
}
}

// Addig color to region and removing to the neighbor region
for(string region:regions){

//find if already the color exists
if(regionWithColors.find(region) != regionWithColors.end()){
continue;
}

//Adding color
int color = -1;
for(int i = 0;i< listOfColors.size(); i++){
if(initialColors[region].count(i) > 0){
color = i;
break;
}
}

//Removing color to the neighbors
if(color != -1){
regionWithColors[region] = color;
for(auto neighbor:neighbors){
if(neighbor.first == region){
initialColors[neighbor.second].erase(color);
}else if(neighbor.second == region){
initialColors[neighbor.first].erase(color);
}
}
}
}

for(auto r:regionWithColors){
std::cout<<r.first<<":"<<r.second<<",";
}
return 0;
}
