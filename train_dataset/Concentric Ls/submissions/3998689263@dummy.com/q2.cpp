#include<simplecpp>
main_program {
    int n;
    cin>>n;
    for (int i=0; i<n; i++) {
            if (i%2==0) {
                repeat (i+1) {
                    cout<<"o";
                }
                repeat ((n-i-1)/2) {
                    cout<<"xo";
                }
                if ((n-i-1)%2==1) cout<<"x";
                else cout<<"";
            }
            else {
                repeat (i+1) {
                    cout<<"x";
                }
                repeat ((n-i-1)/2) {
                    cout<<"ox";
                }
                if ((n-i-1)%2==1) cout<<"o";
                else cout<<"";
            }
            cout<<endl;
    }
}