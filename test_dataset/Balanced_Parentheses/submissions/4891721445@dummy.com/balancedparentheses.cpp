#include<simplecpp>
main_program{
    int n;
    int i,j,k;
    string l;
    cin>>n;
    cin>>l;
    while(l=="(")
        {
          i++;
        }
    while(l==")")
        {
          j++;
        }
    k = i-j;
    if(k==0)
    {
        cout<<"VALID"<<" "<<k<<endl;
    }
    else if(k!=0)
    {  
        cout<<"INVALID"<<" "<<k<<endl;
    }
}