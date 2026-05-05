#include<simplecpp>

main_program{
    int n;
    cin>>n;
    for (int i=0; i<n; i++){
        for (int j=0; j<i+1; j++){
            if (i%2==0) cout<<'o';
            else cout<<'x';
        }
        for (int j=i+1; j<n; j++){
            if (j%2==0) cout<<'o';
            else cout<<'x';
        }
        cout<<endl;
    }
}