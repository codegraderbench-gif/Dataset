#include<simplecpp>
main_program{
    int n;
    cin>>n;
    if(n%2!=0){
        for(int k=0;n>0;k++,n-=2){
        for(int i=0;i<k;i++)cout<<" ";
        cout<<"O";
        int m = ((n-1)/2 );
        for(int i=0;i<m;i++)cout<<"XO";
        cout<<endl;
        k++;
        for(int i=0;i<k;i++)cout<<" ";
        for(int i=0;i<m;i++)cout<<"OX";
        cout<<endl;
    }
    }
    else {
        for(int k=0;n>0;k++,n-=2){
        for(int i=0;i<k;i++)cout<<" ";
        int m = (n/2 );
        for(int i=0;i<m;i++)cout<<"OX";
        cout<<endl;
        k++;
        for(int i=0;i<k;i++)cout<<" ";
        for(int i=0;i<(m-1);i++)cout<<"OX";
        cout<<"O";
        cout<<endl;
        }
    }
}