#include<simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        if (i%2==1){
            for(int j=1;j<=n;j++)
        {
            while(j<i){
                cout<<" ";
                j++;
            }

            if (j%2==1){
                cout<<"O";
            }
            else{
                cout<<"X";
            }
        }
        }
        else{
            for(int j=1;j<=n;j++){
                while(j<i){
                cout<<" ";
                j++;
            }

            if (j%2==1){
                cout<<"X";
            }
            else{
                cout<<"O";
            }
            }
        } cout<<endl;
    }
}