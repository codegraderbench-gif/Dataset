#include<simplecpp>

main_program{
    int n;
    cin>>n;

    for(int i=0; i<n; i++){
        for(int j=0; j<i; j++){
            cout<<" ";
        }
        if(i%2!=0){
        for(int k=0; k<n-i; k++){
            if((i+k)%2 ==0){
                cout<<"X";
            }
            else{
                cout<<"O";
            }
        }
        cout<<endl;
    }
    if(i%2==0){
        for(int k=0; k<n-i; k++){
            if((i+k)%2 ==0){
                cout<<"O";
            }
            else{
                cout<<"X";
            }
        }
        cout<<endl;
    }
}


}