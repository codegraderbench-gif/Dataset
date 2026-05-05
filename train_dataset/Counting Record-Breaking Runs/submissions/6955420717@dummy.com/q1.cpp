#include<simplecpp>
main_program{
    int n,i,j,k;
    float a,c;
    i=0;
    j=0;
    c=15;
    cin >> n;
    while(true){
        if(i > (n-1)){break;}
        cin >> a;
        if(a < c){
            c=a;
            j=j+1;
        }
        k=j;
        i=i+1;
    }
    cout << k;
}
