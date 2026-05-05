#include<simplecpp>
main_program{
    int n,j=2;
    cin>>n;
    while(n>0){
    for(int i=0;i<n;i++){
        if(i%2==0)
        cout<< "O";
        else
        cout<<"X";

    }
    n--;
    j++;
    cout<< endl;
    for(int i=1;i<j;i++)
    cout<< " ";
    }
}