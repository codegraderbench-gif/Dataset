# include <iostream>
using namespace std;
int main (){
int n;
cin >> n;
unsigned int arr[n];
for(int i=0;i<n;i++){
cin >> arr[i];}
int freq_entry[n]={0};
for(int j=0;j<n;j++){
for(int k=0;k<n;k++){
if(arr[j]==arr[k]){
freq_entry[j]++;}
}
}
int max_freq=freq_entry[0];
for(int i=1;i<n;i++){
if (freq_entry[i]> max_freq){
max_freq=freq_entry[i];}}
int x=0;
while(x>=0){
if (max_freq==freq_entry[x]) cout << arr[x];break;
x++; }
cout << " " << max_freq << "\n";
while(max_freq>0){
max_freq--;
for(int y=0;y<n;y++){
if (freq_entry[y]==max_freq){ cout<< arr[y];
cout << " " << max_freq << "\n";break;}
} 
}
}
