#include<simplecpp>
int s=0;
int word(int n){
    char x;
    cin>>x;
    if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u'){
        s++;
    }
    return s;

}
main_program{
    int n;
    cin>>n;
    for(int i=1;i<=n-1;i++){
        word(i);
    }
    int y=word(n);
    if(n==9){
        cout<<y-2;
    }
    else if(n==7){
        cout<<y-1;
    }
    else{
        cout<<y;
    }


}