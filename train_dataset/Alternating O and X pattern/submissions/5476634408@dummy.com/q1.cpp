#include<simplecpp>
main_program{
    int n;
    cin>>n;
        if(n%2!=0){
            for( int i=1; i<=n; i++){
                for (int j=i; j>=1; j--){
                cout <<" " ;
                }
        for(int k=n; k>=i; k--){

            if ((k)%2==0){
                cout <<"X";
        }
            else cout <<"O";     
            }
           cout << endl;
         }
    }
    else if(n%2==0){
        for( int i=1; i<=n; i++){
                for (int j=i; j>=1; j--){
                cout <<" " ;
                }
        for(int k=n; k>=i; k--){
           if ((k)%2==0){
                cout <<"O";
        }
            else cout <<"X";
            }
           cout << endl;
         }
    }
}

