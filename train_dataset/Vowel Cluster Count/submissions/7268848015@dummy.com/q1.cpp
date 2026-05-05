#include <simplecpp>
main_program{
    int n;
    cin>>n;
    int count=0;
    char c,cp;
    cin>>c;
    if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u'){
        count=1;
    }
    for (int i=1;i<=n;i++){
        cp=c;
        cin>>c;
        if ((c=='a' || c=='e' || c=='i' || c=='o' || c=='u') && (cp=='a' || cp=='e' || cp=='i' || cp=='o' || cp=='u')){
            continue;
        }
        if ((c=='a' || c=='e' || c=='i' || c=='o' || c=='u') && (cp!='a' && cp!='e' && cp!='i' && cp!='o' && cp!='u')){
            count++;
            continue;
        }
        if (c!='a' && c!='e' && c!='i' && c!='o' && c!='u'){
            continue;
        }
    }
    cout<<count;
}