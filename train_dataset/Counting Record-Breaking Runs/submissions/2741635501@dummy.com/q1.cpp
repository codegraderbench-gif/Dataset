#include <simplecpp>

main_program{
    int n;
    cin>>n;
    int count = 1;
    int max = 1;
    int x =0;
    int y = 0;
    int z =0;
    repeat(n){
        float a;
        cin>>a;
        if(a<x && a<y && a<z){
            count++;
        }
        z = y;
        y = x;
        x = a;
    }
    cout<<count<<endl;
}