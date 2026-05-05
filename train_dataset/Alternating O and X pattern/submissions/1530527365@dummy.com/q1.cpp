#include<simplecpp>

main_program{

    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        for(int j=1;j<=i;j++)//spaces
        {
            cout<<" ";
        }
        for(int k=i;k<n;k++)//circles
        {
            if((k+i)%2==0){
            cout<<"O";
            }
            else if((k+i)%2!=0){
                cout<<"X";
            }
        }
    cout<<endl;
    }
}