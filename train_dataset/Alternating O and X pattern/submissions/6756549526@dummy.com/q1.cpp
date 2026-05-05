#include<simplecpp>
main_program{
    int n ;
    cin>>n ;
    for(int i=1 ; i<=n ; i++){
        for(int j=0 ; j<i-1 ; j++){
            cout<<" " ;
        }
        for(int k=1 ; k<=n-(i-1) ; k++){
            if(k%2!=0){
                cout<<"O";
            }
            else {cout<<"X";}
        }
        cout<<endl;
    }
}