#include<simplecpp>
main_program{
    long n;
    cin >> n;
    float n1=15.001;
    float t1;
    int n2=0;
    while(true) {
        if (n==0) break;
        cin >> t1;
        if (t1<n1){
        n2++;
        n1=t1;}
        n--;
    }
    cout << n2 << endl;
    }
    
