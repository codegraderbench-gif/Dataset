#include<simplecpp>
#include<vector>
main_program{
    vector<int> num;
    int n; cin>>n;
    for(int i=0; i<n; i++){
        cin>>num.begin()+i;
    }
    for(int i=0; i<n; i++){
        if(num.begin()+i>=num.begin()+(i+1)){cout<<"D";}
        else if(num.begin()+i<=num.begin()+(i+1)){cout<<"A";}
        else if(num.begin()+i=num.begin()+(i+1)){cout<<"B";}
        else{cout<<"N";}
    }
}