#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
int n;
std::cin>>n;
vector<string> listOfStrings;
string pattern;
for(int i=0;i<n;i++){
string s;
std::cin>>s;
listOfStrings.push_back(s);
}

std::cin>>pattern;

//Removing the characters in the pattern
for(int i=0;i<n;i++){
for(int j=0;j<listOfStrings[i].size();j++){
for(int k = 0;k<pattern.size();k++){
if(listOfStrings[i][j] == pattern[k]){
listOfStrings[i][j] = '\0';
}
}
}
}

for(int i=0;i<n;i++){
std::cout<<listOfStrings[i]<<" ";
}

return 0;
}
