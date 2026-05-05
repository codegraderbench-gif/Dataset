#include<simplecpp>
main_program{
    int n;
    cin>>n;
    char c;
    char prevc='*';
    int x=0;
    for(int i=1;i<=n;i++){
        cin>>c;
        if((prevc=='a' || prevc=='e' || prevc=='i' || prevc=='o' || prevc=='u') && (c=='a' || c=='e' || c=='i' || c=='o' || c=='u') ) continue;
        if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u'){
            x++;
        }
        prevc=c;
    }
    cout<<x;
}