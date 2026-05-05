#include <simplecpp>
main_program{
    int n;
    cin >>n;
    int l=1;
    int first =1,c=7;
    int b=n;
    int i=1,k=1;
    while(i<=n){
        int c=first;
        while(k<=b){
            if(c<10){
                cout << '0' << c<< ' ';
            }
            else{
            cout <<c<<' ';}
            c=c+l;
            k=k+1;
            l=l+1;
        }
        k=1;
        cout << endl;
        first =first + i+1;
        l= i+1;
        i=i+1;
        b=b-1;

    }
}