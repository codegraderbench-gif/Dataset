#include <iostream>
#include <cmath>
using namespace std;

int main() {
float a, x;
int n;
result =0.0;
if (n<16){
for (i=1; i<=n; i++) {
 l=1;
 for (j=1; j<=(2*n-1); j++) {
 l=x*l; }
 m=1;
 for (k=1; k<=(n+1); k++) {
 m=m*(-1) }
 q=1;
 for (c=1; c<= (2*n-1); c++) {
 q=c*q; }
 nthterm=[l*m]/q;
 result = result + nthterm;
 }
 }
 else if (n>16) {
 for (i=1; i<=n; i++) {
 l=1;
 for (j=1; j<=(2*n-1); j++) {
 l=x*l; }
 m=1;
 for (k=1; k<=(n+1); k++) {
 m=m*(-1) }
 q=1;
 for (c=1; c<=30; c++) {
 q=c*q; }
 nthterm=[l*m]/q;
 result = result + nthterm;
 }
 
 cout << result;
 
