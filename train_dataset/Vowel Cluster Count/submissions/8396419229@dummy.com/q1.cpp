#include<simplecpp>
main_program{
    int l;
    int n=0;
    int count=0;
    char c;
    cin>>l;
    while(n<=l){
    cin>>c;
    n++;
    while(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
        cin>>c;
        n++;
        if(c!='a'&&c!='e'&&c!='i'&&c!='o'&&c!='u') count++;
    }}
    cout<<count;
}