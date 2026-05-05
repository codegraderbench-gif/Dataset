#include<simplecpp>
main_program{
        int n, count=1 ;
        cin>> n;
        float i, d=0;
        cin >> i ;
        while ( i-d <0){
                d=i-d ;
                count = count +1 ;
                cin>> i ;
        }
        cout << count << endl;
}
