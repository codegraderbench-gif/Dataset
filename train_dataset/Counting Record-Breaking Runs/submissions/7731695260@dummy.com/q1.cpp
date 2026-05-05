#include <simplecpp>
main_program{
    int n;
    cin>>n;
    float time;
    int b=1;
    float c=0;
    cin>>time;
    c=time;
    repeat(n-1){
        if(time<c){
            c=time;
            b++;
        }
    cin>>time;
    }
    if(time<c){
        b++;
    }
cout<< b << endl;
}