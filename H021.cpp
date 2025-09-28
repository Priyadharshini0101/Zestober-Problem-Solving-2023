#include <iostream>
#include <bits/stdc++.h>
using namespace std;

//Finding the possible combinations usin
void findPossibleCombinations(vector<int>& list, int n, int target, vector<int> combo, vector<vector<int>>& results) {

//adding to the list after sorting if target value becomes zeroby substracting the possible values
if(target == 0) {
sort(combo.begin(), combo.end());
results.push_back(combo);
return;
}

if(n == 0) {
return;
}

findPossibleCombinations(list, n-1, target, combo, results);
combo.push_back(list[n-1]);
findPossibleCombinations(list, n-1, target - list[n-1], combo, results);
combo.pop_back();
}

int main() {
int n;
cin >> n;
vector<int> listOfChainLengths(n);

for(int i = 0; i < n; i++) {
cin >> listOfChainLengths[i];
}
vector<int> combo;
vector<vector<int>> results;
int targetLength;
cin >> targetLength;

findPossibleCombinations(listOfChainLengths, n, targetLength, combo, results);

sort(results.begin(),results.end());

cout<<"[";
for (auto chainLength : results[results.size()-1]) {
cout << chainLength << ",";
}
cout << "]\n";

return 0;
}
