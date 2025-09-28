/* H001 - Write a function that calculates the total duration of the dream based on the input dream segments and returns it as a string in the format "HH:MM".
eg: if the input dream segments are ["02:30 03:15", "03:00 04:00", "05:45 06:30"], The function should return "02:15" because the total duration of the dream is 2 hours and 15 minutes.
You are tasked with creating a simple program that helps people calculate the total duration of their dreams based on the time they remember from different dream segments. 
Your program should take as input a list of dream segments, where each segment is represented as a string in the format "HH:MM - HH:MM", indicating the start and end time of that dream segment. Dream segments can overlap.
*/

#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int h,m;
int removeColon(string s){
 
   if (s.size() == 5){
        s.replace(2, 1, "");
   }
     
    return stoi(s);
}

void calculateDiff(string s1,string s2){
    int h1 = removeColon(s1);
    int h2 = removeColon(s2);
    
    int hourdiff = (h2/100) - (h1/100) ;
    int minDiff =h2 % 100 + (60 - h1 % 100);
     if (minDiff >= 60) {
        hourdiff++;
        minDiff = minDiff - 60;
    }
    
    h+=hourdiff;
    m+=minDiff;
    
    
    
}
int main(){
	int n;
	std::cin>>n;
	string a[n];
	string b[n];
	
	for(int i=0;i<n;i++){
		std::cin>>a[i];
		std::cin>>b[i];
	}
	sort(a, a+n);
	sort(b, b+n);
	string str;
	for(int i=0;i<n-1;i++){
		if(b[i] > a[i+1]){
			int temp = b[i];
			b[i] = a[i+1];
			a[i+1] = temp;
		}
	}
	
	for(int i=0;i<n;i++){
		calculateDiff(a[i],b[i]);
	}
	std::cout<<h<<" "<<m<<" ";
    return 0;
}


