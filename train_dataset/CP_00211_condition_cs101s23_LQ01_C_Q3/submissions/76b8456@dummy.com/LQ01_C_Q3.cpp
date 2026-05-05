#include<simplecpp>
main_program{
    int n;
    cin >> n;
    if (n==0){
        cout << 0 ;
        cout << 0 ;
    }
    else if (n>0){
        if((n%2)==0){
            float i = (1.0*n)/3;
            cout << i;
        }
        else {
            cout << n*n*n;
        }
    }
    else if(n<0){
        if((n%2)==0){
            float j;
            j = (1.0*n)/2;
            cout << j;

        }
        else{
            cout << n*n;
        }
    }
}