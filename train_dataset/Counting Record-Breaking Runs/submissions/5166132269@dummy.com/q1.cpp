#include <simplecpp>
main_program{
    int n;
    float a,b,c,d,e;
    cin>>n;
    t=0
    for(int i=1;i<=n;i++){
    cin>> a,b,c,d,e;
    if (b<=a){
    t+=1
    cout<<t;}
    else if(c<=a){
    t+=1}
    else if(d<=a){
    t+=1}
    else if(e<=a){
    t+=1}
    }
    cout<< t;
}
