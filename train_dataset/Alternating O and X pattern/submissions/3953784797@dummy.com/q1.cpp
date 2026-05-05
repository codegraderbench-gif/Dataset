#include <simplecpp>
main_program{
    int n; //number of rows
    cin>>n;
    for (int i=1;i<=n;i++){ //i indicates which row we are on
        for (int space=i;space>1;space--){ //number of spaces for ith row
            cout<<" ";
        }
        for (int j=1;j<=(n+1-i);j++){
            ((j%2)==0)? cout<<"X" : cout<<"O"; //alternate printing using ternary operator and divisibility of column by 2
        }


    cout<<endl;    
    }
}