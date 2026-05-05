#include<simplecpp>
main_program{
    int n,space,x,o;
    cin>>n;
    for(int i=0;i<n;i++){
        space=i;
        repeat(space){cout<<" ";}
        for(int j=0;j<n-i;j++){
                if(j%2==0){cout<<"O";}
                else {cout<<"X";}
        }
        cout<<endl;
    }
}