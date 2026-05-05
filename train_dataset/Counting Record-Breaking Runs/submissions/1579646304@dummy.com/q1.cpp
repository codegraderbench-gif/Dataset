#include <simplecpp>
main_program{
    int c=1;
    float b,n,l;
    cin >>n;
    cin >> l;
    int i=1;
    while(i<n){
        cin >> b;
        if(b<l){
            c=c+1;
            l=b;
        }
        i=i+1; 
    }
    
    cout << c;
}