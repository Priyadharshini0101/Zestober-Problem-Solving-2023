#include <iostream>
#include <bits/stdc++.h>
using namespace std

int main()
{
int rows, columns;
std::cin>>rows>>columns;
vector<vector<int>> matrix(rows, vector<int>(columns));

for(int i=0;i<rows;i++){
for(int j=0;j<columns;j++){
std::cin>>matrix[i][j];
}
}

for(int i=0;i<rows;i++){
int max = INT_MIN;
int index;
//Getting the largest value in the rows
for(int j=0;j<columns;j++){
if(matrix[i][j] > max){
max = matrix[i][j];
index = j;
}
}

bool isSaddlePoint = true;

//Checking if the value is least in the column
for(int k=0;k<rows;k++){
if(matrix[k][index] < max){
isSaddlePoint = false;
break;
}
}
//If true print the values
if(isSaddlePoint){
std::cout<<"("<<i<<","<<index<<"), ";

}

}

return 0;
}
