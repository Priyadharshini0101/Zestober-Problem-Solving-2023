#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
double initial_time, r_factor , capacity, water_level = 0, time_taken = 0;
std::cin>>initial_time>>r_factor>>capacity;
while(water_level < capacity){
water_level += 1.0;
time_taken += initial_time;
initial_time *=r_factor;
}
std::cout<<time_taken<<" ";
return 0;
}
