#include<simplecpp>
main_program{
    int n;
    cin>>n;
  
    for(int i=0;i<n;i++){
        repeat(i){
            cout<<" ";
        }
        for(int p=0;p<(n-i);p++){
            if(i%2==0){
            if((i+p)%2==0){
                cout<<"O";
            }
            else{
                cout<<"X";
            }
            }
            else{
                if((i+p)%2==0){
                cout<<"X";
            }
            else{
                cout<<"O";
            }

            }
           
        }
        cout<<endl;

    }
}