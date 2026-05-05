#include<simplecpp>
main_program{
    int n,d=0,p=1,k=1,l=1,j=1;
    cin >> n;
    while(n>0){
        repeat(n){

        cout << l<<" ";

        l=l+k;
        k++;
    }
    l=1;
    k=1;
    p=j+p;
    j++;
    d++;
    k=k+d;
    n--;
    l=l+p;

    cout << endl;
    }
}
