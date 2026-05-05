#include<simplecpp>
main_program{
    int n;
    cin >> n;
    int i=0,N=0;
    float a,b,c;
    cin >> a;
    while(i<n){
        b=a;
        cin >> c;
        if(c<a){
            b=c;
            N++;
        } 
        i++;
    }
    cout << N << endl;
}