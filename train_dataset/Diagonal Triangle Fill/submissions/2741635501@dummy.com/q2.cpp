#include <simplecpp>

main_program{
    int n;
    cin>>n;
    int x = 1;
    int diff = 1;
    int k=n;
    int y =1;
    int z =1;
    repeat(n){
    repeat(k){
        if(x<10){
            cout<<"0"<<x<< " ";
        }
        else{
        cout<< x << " ";}
    
    x += diff;
    diff++;}
    cout<<endl;
    x = y;
    diff = z;
    diff++;
    x += diff;
    y = x;
    z = diff;

    k--;}

}