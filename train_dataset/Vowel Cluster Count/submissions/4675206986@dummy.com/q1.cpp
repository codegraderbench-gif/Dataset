#include<simplecpp>

main_program{
    int n, count=0;
    short prev=0;
    cin>>n;
    for (int i=0; i<n; i++){
        char c;
        cin>>c;
        if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u'){
            if (prev==0) {
                count++;
                prev=1;
            }
        }
        else prev=0;
    }
    cout<<count;
}
