#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,maximum_time;
    std::cin>>n;
    int difficult_level[n];
    for(int i=0;i<n;i++){
    	std::cin>>difficult_level[i];
	}
	std::cin>>maximum_time;
	sort(difficult_level, difficult_level+n, greater<int>());
	int score = 0;
    for(int i=0;i<n;i++){
    
    	if(maximum_time >0 && (maximum_time-difficult_level[i]) >= 0){
    		maximum_time-=difficult_level[i];
    		score+=difficult_level[i];
		}
    }
	
	std::cout<<score<<" ";
	
	

    return 0;
}

