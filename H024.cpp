#include <iostream>
#include <bits/stdc++.h>
using namespace std;

//Check if the values is from 2 X 2 matrix
bool range(int x, int y, int row,int col){
if(x >=0 && x < row && y>=0 && y < col){
return true;
}
return false;
}

//Distributing the water level evenly to neighbours with below shallow point
void regulateWaterToNeighbour(int max,vector<pair<int,int>>& pair, vector<vector<int>>& a, int i, int j){
for(auto p:pair){
a[p.first][p.second]+=max;
a[i][j]-=max;
}
}

//Getting the water level to generate in the nieghbours
void checkNeighbourAreas( vector<vector<int>>& a, int sD, int m, int n, int i, int j){
vector<pair<int,int>> temp;
int maximum = INT_MIN;

if(range(i+1,j,m,n) && a[i+1][j] < sD) {
temp.push_back(make_pair(i+1,j));
maximum = max(maximum, a[i+1][j]);
}

if(range(i,j+1,m,n) && a[i][j+1] < sD) {
temp.push_back(make_pair(i,j+1));
maximum = max(maximum, a[i][j+1]);
}

if(range(i+1,j+1,m,n) && a[i+1][j+1] < sD ) {
temp.push_back(make_pair(i+1,j+1));
maximum = max(maximum, a[i+1][j+1]);
}
maximum -=10;

regulateWaterToNeighbour(abs(maximum), temp, a, i, j);

}

int main()
{
int m,n;
cin>>m>>n;
vector<vector<int>> areas(m, vector<int>(n));
vector<int> stillProne;
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cin>>areas[i][j];
}
}
int shallowDepth;
std::cin>>shallowDepth;
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
//If the current water level is higher than shallow point regulating the water to the neighbours
if(areas[i][j] > shallowDepth){
checkNeighbourAreas( areas, shallowDepth, m,n,i,j);
}
if(areas[i][j] > shallowDepth){
stillProne.push_back(areas[i][j]);
}
}
}
//stillProne Area count
cout<<stillProne.size();

return 0;
}
