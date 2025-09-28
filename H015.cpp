#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int decode(char key){

 if(key >=65 && key <=90){  //UpperCase Letters
     return (key - 'A') + 1;
 }else if(key >=58 && key  <= 64){ //Punctuations
     return (key-':') + 1;
 }else if(key  >=32 && key  <= 47){ //Space and Punctuations
     return (key - ' ') + 1;
 }else if(key >=123 && key  <= 126){ //Punctuations
     return (key - '{') + 1;
 }
 return 0;
}


int main(){
 string encrypted, keyword, decrypted;
 std::getline(std::cin, encrypted);
 std:;getline(std::cin, keyword);
 for(int i = 0;i < encrypted.length(); i++){
     int encrypt = (encrypted[i] > keyword[i]) ? encrypted[i] : keyword[i] ;
     int key = (encrypted[i] > keyword[i]) ? keyword[i] : encrypted[i];
     if((i%2) == 0){
        decrypted += char(encrypt + decode(key));
     }else{
        decrypted +=char(encrypt - decode(key));
     }
 }
 std::cout<<decrypted;
 return 0;
}
