#include<simplecpp>
main_program{
    int n;
    cin>>n;
    float a,c;
    int b=1;
    cin>>a;
    c = a;
    for(int i=1;i<n;i++){
        cin>>a;
        if(a<c){
            b++;
        }
        else{
            b = b - 0;
        }
        c = a;
    }
    cout<<b;

}