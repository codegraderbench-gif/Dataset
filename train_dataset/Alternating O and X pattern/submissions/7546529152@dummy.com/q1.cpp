#include <simplecpp>

main_program{
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        
        cout<<"O";
        
        
        if(n/2!=0){

        for ( int j=0;j<n-i-1;j++){
            cout<<"XO";
        }
    }
    else{
        for ( int j=0;j<n-i-1;j++){
            cout<<"XO";
    }
    cout<<"O";
        
        
    }
    for(int j=0;j<i;j++){
            cout<<" ";

        }
  
    cout<<endl;
}
}