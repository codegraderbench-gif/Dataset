#include<simplecpp>
main_program{
    int n;
    cin>>n;
    int x=n;

    for(int i=0; i<n; i++){
       repeat(i){
        cout<<" ";
       }
       for(int j=0;j<x;j++){
            if(j%2==0){
                cout<<"O";
            }
            else{
                cout<<"X";
            }
        } 
    x--;
    cout<<endl;
    }
}