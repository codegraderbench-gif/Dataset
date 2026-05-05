#include  <iostream>
using namespace std;

int main()  {
    int n; cin >> n; //n=number of integers
    int array[n];
    for(int i=0; i<n; i++) { //accepting a series of integers from the user
        cin >> array[i];
    }
    for(int i=n-1; i>=0; i--) {
        cout << array[i] << " ";
    }
    cout << endl;

    // Case 1 : if in both ascending and descending order
    bool asc_desc=true;
    for(int i=0; i<(n-1); i++) {
        if(array[i]==array[i+1]) asc_desc=true;
        else { asc_desc = false; continue; }  
    }
    if(asc_desc==true) cout << "B" << endl;

    else if (asc_desc==false) {

        // Case 2 : if in ascending order (non-descreasing)
        bool asc;
        for(int i=0; i<(n-1); i++) {
            if (array[i]<=array[i+1]) asc=true;
            else { asc = false; break; }
        }
        if(asc==true) cout << "A" << endl;

        // Case 3 : if in descending order (non-increasing)
        bool desc;
        for(int i=0; i<(n-1); i++) {
            if (array[i]>=array[i+1]) desc=true;
            else { desc = false; break; }
        }
        if(desc==true) cout << "D" << endl;

        // Case 4 : if neither in ascending nor descending 
        if(asc==false && desc== false) cout << "N" << endl;

    }
    return 0;
}