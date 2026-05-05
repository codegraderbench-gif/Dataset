#include<simplecpp>
main_program{
    int n,m=0;
    cin>>n;
    char a,b;
    cin>>a;
    if((a=='a'||a=='e'||a=='i'||a=='o'||a=='u')) m++;
    for(int i=1;i<n;i++){
        b=a;
        cin>>a;
        if((a=='a'||a=='e'||a=='i'||a=='o'||a=='u')&&!(b=='a'||b=='e'||b=='i'||b=='o'||b=='u'))m++;
    }
    cout<<m;
}
