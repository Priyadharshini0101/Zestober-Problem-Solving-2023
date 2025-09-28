#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<string> landmarks(n); 
    for(int i = 0; i < n; i++){
        cin >> landmarks[i];
    }
    unordered_map<int, pair<string, string>> roads;
    
    for(int i = 0; i < n-1; i++){
        string a, b;
        cin >> a >> b;
        int num;
        cin >> num;
         
        roads[num] = make_pair(a, b); 
    }
    
    vector<string> path;
    path.push_back(landmarks[0]);
    

    for(int j = 0; j < n; j++){
        string land = path[j];
        string des;
            int maximum_distance = INT_MAX;
        
        for(auto &i : roads){
            int cost = i.first;
            pair<string, string> route = i.second;
            if(route.first == land && maximum_distance > cost){
                des = route.second;
                maximum_distance = cost;
            }else if(route.second == land && maximum_distance > cost){
            	des = route.second;
            	maximum_distance = cost; 
			}
        }
        path.push_back(des);
        for(auto &k:roads){
        	int c = k.first;
        	pair<string,string> r = k.second;
        	if(r.first == path[j] || r.second == path[j]){
        		roads.erase(k.first);
			}
		}
    }
    
    for(int i = 0; i < n; i++){
        cout << path[i] << " ";
    }
    
    return 0;
}

