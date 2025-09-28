#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;

//For sorting vectors
bool cmp(std::pair<int,int> a, std::pair<int,int> b){
return a.first < b.first;
}

int main(){
int n;
std::cin >> n;
vector<pair<int,int>> startAndEndOfATask;
map<pair<int,int>,int> tasks;

for(int i=0; i<n; i++){
int start, end, priority;
std::cin >> start >> end >> priority;
tasks[make_pair(start,end)] = priority;
startAndEndOfATask.push_back(make_pair(start,end));
}

sort(startAndEndOfATask.begin(), startAndEndOfATask.end(), cmp);

for(int i=0; i<n; i++){
for(int j=i+1; j<n; j++){
int p1 = tasks[make_pair(startAndEndOfATask[i].first, startAndEndOfATask[i].second)];
int p2 = tasks[make_pair(startAndEndOfATask[j].first, startAndEndOfATask[j].second)];

// If start time overlap the tasks
if((startAndEndOfATask[i].second > startAndEndOfATask[j].first) && (startAndEndOfATask[i].second < startAndEndOfATask[j].second)){
if(p1 > p2){ //Based on priority reorganizing the tasks
startAndEndOfATask[j].first = startAndEndOfATask[i].second;
tasks[make_pair(startAndEndOfATask[j].first, startAndEndOfATask[j].second)] = p2;
}else{
startAndEndOfATask[i].second = startAndEndOfATask[j].first;
tasks[make_pair(startAndEndOfATask[i].first, startAndEndOfATask[i].second)] = p1;
}
//If both start and end time is overlaping
}else if((startAndEndOfATask[i].second > startAndEndOfATask[j].first) && (startAndEndOfATask[i].second > startAndEndOfATask[j].second)){
if(p1 > p2){ //Based on priority reorganizing the tasks
startAndEndOfATask.erase(startAndEndOfATask.begin() + j);
j--;
}else{
startAndEndOfATask.erase(startAndEndOfATask.begin() + i);
break;
}
//if same task remove duplicates
}else if(startAndEndOfATask[i].first == startAndEndOfATask[j].first && startAndEndOfATask[i].second == startAndEndOfATask[j].second && p1 == p2){
startAndEndOfATask.erase(startAndEndOfATask.begin() + j);
}
}
}

for(int i=0; i<startAndEndOfATask.size(); i++){
int p = tasks[make_pair(startAndEndOfATask[i].first ,startAndEndOfATask[i].second)];
std::cout << startAndEndOfATask[i].first << " " << startAndEndOfATask[i].second << " " << p << "\n";
}
return 0;
}
