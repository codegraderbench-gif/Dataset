#include<iostream>
using namespace std;

int main() {
int n;
cin >> n;
int k=0;
int a[26]={2,3,5,7,11,13,17,19,23,29,31,37,41,43,47,53,59,61,67,71,73,79,83,87,89,97};
for(int i=0;i<26;i++){
if(a[i]<=n) k++;
 cout << a[i] << " ";
 if (k==5) cout << endl; 
} 
}
