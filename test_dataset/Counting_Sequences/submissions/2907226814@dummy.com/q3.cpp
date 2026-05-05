#include <iostream>
using namespace std;

int n=0;

    int factorial(int n) {
        if(n <= 1) return 1;
        else return n*factorial(n-1); // defining factorial
    }
int main {
     int n=0;
     int k=0;
     int N[n];
     for(int i=1; i<n; i++)
      N[i] =0;
      void min_to_beg(int N[], int i, int n) {
        int min_i=i;
        for(int j=i+1; j<n; j++)
          if(N[j] < N[min_i])
            min_i = j;
        swap(N[min_i],N[i]);  
    }
     int main() {
        ... // read numbers to be sorted into N[0] to N[n-1]
        for (int i=0; i<n-1; i++)
        min_to_beg(A,i,n); // call min_to_beg on the unsorted N[i...n-1]
        ... // print out sorted N



}


