#include<simplecpp>
main_program{
int n;
cin>>n;
if(n<=50&&n>=1){
int j=n;
for(int i=0;i<n;i++){
    for(int p=0;p<i;p++){
        cout<<" ";
    }
    cout<<"O";

    char a ='O';
    char b ='X';
    for(int k=j-1;k>0;k--){
        cout<<b;
        char z=b;
        b=a;
        a=z;
    }
    cout<<endl;
    j=j-1;

}
}
}