#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
int n;
std::cin>>n;
int stocks[n+1];
vector<int> temp;
vector<int> maximum_stocks;
int maximum_transactions, maximum_profit = 0;
for(int i=0;i<n;i++){
std::cin>>stocks[i];
}
stocks[n] = INT_MIN;
std::cin>>maximum_transactions;
temp.push_back(stocks[0]);
for(int i=1;i<=n;i++){

if(stocks[i-1] > stocks[i]){
int j =0, k = temp.size()-1;
while(j<k){
maximum_stocks.push_back( temp[k] - temp[j]);
j++;
k--;
}
temp.clear();
temp.push_back(stocks[i]);
}else{
temp.push_back(stocks[i]);
}
}
sort(maximum_stocks.begin(),maximum_stocks.end(), greater<int>());
for(int i=0;i<maximum_transactions;i++){
maximum_profit+=maximum_stocks[i];
}
std::cout<<maximum_profit;
return 0;
}
