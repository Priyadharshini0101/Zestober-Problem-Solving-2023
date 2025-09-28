
#include <iostream>
#include <bits/stdc++.h>
using namespace std;
map<string, char> morseCode = {
    { ".-", 'a'},
    { "-...", 'b'},
    { "-.-.", 'c'},
    { "-..", 'd'},
    { ".", 'e'},
    {"..-.", 'f'},
    { "--.", 'g'},
    { "....", 'h'},
    {"..", 'i'},
    {".---",'j'},
    {"-.-",'k'},
    {".-..", 'l'},
    {"--", 'm'},
    {"-.",'n'},
    {"---", 'o'},
    {".--.", 'p'},
    {"--.-",'q'},
    {".-.",'r'},
    {"...",'s'},
    {"-",'t'},
    {"..-",'u'},
    {"...-",'v'},
    {".--",'w'},
    {"-..-",'x'},
    {"-.--",'y'},
    {"--..",'z'},
    {".----",'1'},
    {"..---", '2'},
    {"...--",'3'},
    {"....-",'4'},
    {".....",'5'},
    {"-....",'6'},
    {"--...",'7'},
    {"---..",'8'},
    {"----.",'9'},
    {"-----",'0'},
};

int main()
{
   
    string firefly_message, decode_msg, msg;
    std::cin>>firefly_message;
    firefly_message +='s';
    for(int i=0;i<firefly_message.length();i++){
        if(firefly_message[i]!='s' && firefly_message[i] != 'S'){
           if(firefly_message[i] == 'f' || firefly_message[i] == 'F'){
               msg+='.';
           }else if(firefly_message[i] == 'n' || firefly_message[i] == 'N'){
               msg+='-';
           }
        }else{
            decode_msg += morseCode[msg];
            msg = "";
        }
    }
    std::cout<<decode_msg;
    return 0;
}

