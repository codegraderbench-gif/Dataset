#include <iostream>

using namespace std;


void max_to_end(int B[], int n) { 
int maxi=0;
for(int i=1; i<n; i++)
if(B[i] > B[maxi])
maxi = i;
swap(B[maxi],B[n-1]);
}

bool checka (int A[], int B[], int n) {
    bool val = true;
    for (int i = 0; i < n; i++) {
        if (A[i] != B[i]) {
            val = false;
            return val;
        }
    }
    return val;
}

bool checkd (int A[], int B[], int n) {
    bool val = true;
    for (int i = 0; i < n; i++) {
        if (A[i] != B[n - 1 - i]) {
            val = false;
            return val;
        }
    }
    return val;
}

bool checkn (int A[], int B[], int n) {
    bool val = true;
    for (int i = 0; i < n; i++) {
        if (A[i] != B[0]) {
            val = false;
            return val;
        }
    }
    return val;
}

int main() {
    int n, c;
    cin >> n;

    int nums[n];
    int B[n];

    for (int i = 0; i < n; i++) {
        cin >> c;
        nums[i] = c;
        B[i] = c;
    }



    for(int i = n-1; i >= 0; i--) {
        cout << nums[i] << ' ';
    }

    for (int i=n; i>0; i--) {
        max_to_end(B,i);
    }

    bool a, d, b;

    a = checka(nums, B, n);
    d = checkd(nums, B ,n);
    b = checkn(nums, B, n);

    if(b == true) {
        cout << endl << 'B' << endl;
    }

    if (a == true && b == false) {
        cout << endl << 'A' << endl;
    }

    if (d == true && b == false) {
        cout << endl << 'D' << endl;
    }

    if (a == false && d == false) {
        cout << endl << 'N' << endl;
    }
}