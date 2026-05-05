#include<simplecpp>

main_program {
    int n;
    cin >> n;
    float a,c;
    int b=1;
    c=a;
    for(int j=0 ; j<n; j++) {
    cin >> a;
    if (a<c) {
        b++;
    }
    else {b=b-0;}
    c=a;
}
cout << b;
}

        


    