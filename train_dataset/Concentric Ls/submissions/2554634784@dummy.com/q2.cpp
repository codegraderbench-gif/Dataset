#include<simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i=0; i<=n;i++){
        if (i%2!=0){
            cout<< "o";
        }
        if (i%2==0){
            int j=0;
            for(;j<=i;j++) cout << "x";
            for(;j>i;j++){
                if (j==i+1) cout << "o";
            }
    }



}
}