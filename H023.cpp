#include <iostream>
#include <bits/stdc++.h>
using namespace std;

//To find gcd
int gcd(int a, int b) {
if (b == 0) {
return a;
}
return gcd(b, a % b);
}

//To find lcm
double lcm(double a, double b) {
return abs(a * b) / gcd(int(a), int(b));
}

int main() {
int n;
cin >> n;
vector<double> speeds(n), radii(n), times(n);

for (int i = 0; i < n; i++) {
cin >> speeds[i];
}

for (int i = 0; i < n; i++) {
cin >> radii[i];
}

//Times takem by the planets with their angular speeds
for (int i = 0; i < n; i++) {
double w = speeds[i] / radii[i];
times[i] = 2 * M_PI / w;
}

//Find the least common factor of three
int LCM = times[0];
for (int i = 1; i < n; i++) {
LCM = lcm(LCM, times[i]);
}

cout <<LCM;

return 0;
}
