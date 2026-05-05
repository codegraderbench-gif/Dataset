#include <iostream>
using namespace std;
int main() {
    int i,j;
    void print_array_values (int *a, int n){
	for (int i = 0; i < n; i++) cout << a[i];
}
void input_array_values (int *a, int n){
	for (int i = 0; i < n; i++) cin >> a[i];
}
void print_array_values (int a [], int n){
	for (int i = 0; i < n; i++) cout << a[i];
}
void input_array_values (int a [], int n){
	for (int i = 0; i < n; i++) cin >> a[i];
}
void double_array_values (int a [], int n){
	for (int i = 0; i < n; i++) a[i] *= 2;
}
int i; 
for(i=0;i<numbins;i++) hist[i] = 0; 
for(j=0;j<numbins;j++){
if (scores[i] <= bin_end_values[j]) { hist[j]++; break;} 

}