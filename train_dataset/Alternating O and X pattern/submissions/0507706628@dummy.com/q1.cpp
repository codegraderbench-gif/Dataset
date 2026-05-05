#include<simplecpp>

main_program{
    int n;
    cin>>n;
    for(int i =0 ; i<n ; i++){
        for(int space =0 ; space<i; space++){
            cout<<" ";
        }
        for(int j = n ; j>i ; j--)
        {
            if(n % 2==1){
                if(j % 2 == 1 ){
                cout<<"O";
            }else{
                cout<<"X";
            }
            }else{
                if(j % 2 == 1 ){
                cout<<"X";
            }else{
                cout<<"O";
            }
            }
        }
        cout<<endl;

    }
}