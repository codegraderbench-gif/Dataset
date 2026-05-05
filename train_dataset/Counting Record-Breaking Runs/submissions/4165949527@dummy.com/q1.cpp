#include<simplecpp>

main_program{
    int n,w=1;
    float x,f,l;
    cin>>n;
    cin>>f;
    l=f;
    repeat(n-1){
        cin>>x;
        if(x<l){
            w=w+1;
            l=x;
        }
        else w=w;


    }
    cout<<w<<endl;
    return 0;

}