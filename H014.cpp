#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n_castlePeople, n_soldiers, castlePeople_left, soldiers_left, castlePeople_power, soldiers_power;
    std::cin>>n_castlePeople;
    vector<int> castlePeople, soldiers;
    for(int i=0;i<n_castlePeople;i++){
        int num;
        std::cin>>num;
        castlePeople.push_back(num);
    }
    std::cin>>n_soldiers;
    for(int i=0;i<n_soldiers;i++){
        int num;
        std::cin>>num;
        soldiers.push_back(num);
    }
    sort(castlePeople.begin(), castlePeople.end());
    sort(soldiers.begin(), soldiers.end());
    
    //Defending by castlePeople by soldiers
    for(int i=0;i<n_soldiers;i++){
        for(int j=0;j<n_castlePeople;j++){
            if(soldiers[i] <= castlePeople[j]){
                castlePeople[j] = -1;
                soldiers[i] = -1;
                break;
            }
        }
    }

   //Number of castlePeople left and their powers
   for(int i=0;i<n_castlePeople;i++){
       if(castlePeople[i] != -1){
           castlePeople_left++;
       castlePeople_power+=castlePeople[i];
       }
   }
 
   //Number of soliders left and their powers
   for(int i=0;i<n_soldiers;i++){
       if(soldiers[i] != -1){
           soldiers_left++;
      soldiers_power+=soldiers[i];
   }
   }
  
  if(soldiers_left > castlePeople_left){
      //soliders win
      std::cout<<soldiers_power;
  }else if(castlePeople_left > soldiers_left){ 
      // soliders lose 
      std::cout<<castlePeople_power;
  }
  
  return 0;
}



