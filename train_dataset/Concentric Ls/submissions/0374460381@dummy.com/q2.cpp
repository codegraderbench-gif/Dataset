#include<simplecpp>
main_program {
    int n; cin>>n;
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            if(((j%2!=0)&&(j>i))||((i%2!=0)&&(i>j))||((j=i)&&(j%2!=0))) cout<<'x';
            else cout<<'o';
        }
        cout<<endl;
    }
}