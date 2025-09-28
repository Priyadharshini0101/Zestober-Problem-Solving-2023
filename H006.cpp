#include <iostream>
#include <bits/stdc++.h>
using namespace std;

double findTheGoldenRatio(string str){
	int vowels=0,consonants = 0;
	for(int i=0;i<str.length();i++){
		if(str[i] == 'A' || str[i] == 'a' ||
		str[i] == 'E' || str[i] == 'e' ||
		str[i] == 'I' || str[i] == 'i' ||
		str[i] == 'O' || str[i] =='o' ||
		str[i] == 'U' || str[i] == 'u'){
			vowels++;
		}else{
			consonants++;
		}
	}

	return (vowels/consonants);
}
	int main(){
	int n;
	std::cin>>n;
	std::string s[n];
	for(int i=0;i<n;i++){
		std::cin>>s[i];
	}
	double goldenRatio;
	int maximum_length;
	string word;
	
	for(int i=0;i<n;i++){
		goldenRatio = findTheGoldenRatio(s[i]);
		if(abs(goldenRatio-1.618) > 0.001){
			if(s[i].length() > maximum_length){
				maximum_length = s[i].length();
				word = s[i];
			}
		}
	}
	
	std::cout<<word;
	return 0;
}
