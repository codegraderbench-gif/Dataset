#include <iostream>
using namespace std;
int sumAtEvenPlaces(int *A, int N) {
    int sum=0;
    for(int i=0; i<N; i++) {
    if(i%2==0) sum+=A[i];
}
return sum;
}
int sumAtOddPlaces(int *A, int N) {
    int sum=0;
    for(int i=0; i<N; i++) {
    if(i%2!=0) sum+=A[i];
}
return sum;
}

int main() {
    int N; cin>> N;
    int A[N];
    for(int i=0; i<N; i++) {
        cin >> A[i];
    }
    if (sumAtEvenPlaces(A, N)> sumAtOddPlaces(A, N)) cout << sumAtEvenPlaces(A, N) << endl;
    else cout << sumAtOddPlaces(A, N);
    return 0;
}