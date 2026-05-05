#include<simplecpp>
main_program{
        int i,j,n;
        cin >> n;
for(i=1,i<=n,i++){
        for(j=1,j<=n,j++){
                if(i%2==0 && j%2==0) cout << "x";
                else if(i%2==0 && j%2!=0) cout << "o";
                else if(i%2!=0 && j%2==0) cout << "x";
                else cout << "o";
        }
}
}