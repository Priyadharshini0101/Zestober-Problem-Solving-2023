#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string hwy;
    int afterTime;
    std::cin>>hwy>>afterTime;
    int move = 0;
    int c = hwy.length(), t =hwy.length(),m=hwy.length();
    for(int i=0;i<hwy.length();i++){
        if(hwy[i] == 'C' ){
            hwy[c] = 'C';
            c = i + (afterTime/2);
            hwy[i] = '.';
        }else if(hwy[i] == 'T'){
            hwy[t] = 'T';
            t = i + (afterTime/4);
            hwy[i] = '.';
        }else if(hwy[i] == 'M'){
            hwy[m] = 'M';
            m = i + (afterTime/1);
            hwy[i] = '.';
        }else if(hwy[i] == 'R'){
            if(c >= i){
               c = i-1; 
               hwy[c] = 'C';
            }
            if(t >= i){
                t = i-1;
                hwy[t] = 'T'; 
            }
            if(m >=i){
                m = i-1;
                hwy[m] = 'M';
            }
            hwy[i] = 'R';
        }
    }

    hwy[c] = 'C';
    hwy[t] = 'T';
    hwy[m] = 'M';
     
    cout<<hwy;
    return 0;
}

