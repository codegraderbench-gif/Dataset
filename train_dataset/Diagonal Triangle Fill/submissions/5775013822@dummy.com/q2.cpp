#include<simplecpp>
main_program{
        int n;
        cin >> n;
        int p=1; // No.of rows
        int m=1; // No. of columns
        float v;// The term of pth row and mth column
        for(p=1 ; p<=n ; p++){
                m=1;
                 while(m+p<=n+1){
        // For pth row and mth column; term is
        v=(((p)*(p+1))/2)+(((m)-1)*(m))/2;
                       cout << v << " ";
                       m=m+1;
                       }
                 cout << endl;
                       }
}
