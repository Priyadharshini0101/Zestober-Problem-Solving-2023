#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int countVowels(string word){
    int count = 0;
    for(int i=0;i<word.size();i++){
        if(word[i]=='a' || word[i] == 'e' ||
        word[i] =='i' ||word[i] == 'o' ||word[i] =='u' ||
        word[i] == 'A' || word[i] == 'E' || word[i] == 'I' ||
        word[i]== 'O' || word[i] == 'U'){
            count++;
        }
    }
    return count;
}
int main() {
  string word;
  std::getline(std::cin,word);
  int numberOfVowels = countVowels(word);
  if(numberOfVowels > 0){
      if(numberOfVowels % 2 == 0){
          std::cout<<"Plump";
      }else{
          std::cout<<"Super Plump";
      }
  }else{
      std::cout<<"No Plump";
  }
  return 0;
}

