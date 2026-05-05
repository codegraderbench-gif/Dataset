#include<simplecpp>
main_program{
    int n;
    cin>>n;
        for (int i = n; i >0; i--){
            for (int j = 0; j<n-i; j++){
                cout<<" ";
            
            }
            if(i%2 != 0){
                for(int j = 0; j<i/2; j++){
                    cout<<"OX";
                }cout<<"O";
            }
            else {
                for(int j = 0; j<i/2; j++){
                    cout<<"OX";
                }
            }
            cout<<endl;
        }
}