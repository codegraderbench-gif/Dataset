#include<simplecpp>
main_program{
    int n,p=0,y=0;
    char x;
    cin>>n;
    repeat(n){
        cin>>x;
        if((x=='a'||x=='e'||x=='i'||x=='o'||x=='u')&&y==0){
            continue;
        }
        else if((x=='a'||x=='e'||x=='i'||x=='o'||x=='u')&&y==1){
            p=p+1;
            y=0;
        }
        else{
            continue;
        }
}
cout<<p;
}
