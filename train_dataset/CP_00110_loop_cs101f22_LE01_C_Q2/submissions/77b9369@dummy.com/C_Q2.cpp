#include <simplecpp>

int main () {

int n;
int k=5;

cin >> n;

if (n%2 == 0) {cout << 2;
cout << endl;
while (n%2 == 0) {
n = n/2;}}

if (n%3 == 0) {cout << 3;
cout << endl;
while (n%3 == 0) {
n = n/3;}}

while (k < n) {

if (n%k == 0) {cout << k;
cout << endl;
while (n%k == 0) {
n = n/k;}}

k = k+2; }

}
