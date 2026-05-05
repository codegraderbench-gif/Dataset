#include<simplecpp>
main_program{
    int dial1 = 0 ;
    int dial2 = 0 ;
    int dial = 0 ;
    int case1 = 2159 *10000 ;
    int case2 = 2576 * 10000 ;
    cin>>dial1>>dial2;
    dial = dial1+dial2;
    
    


    if (dial/1000 == 1 || dial/1000 == 3 || dial/1000 == 4) {
        cout << (dial+case1);
    }
    else if (dial/1000 == 5 || dial/1000 == 7 || dial/1000 == 8) {
        cout << (dial+case2) ;
    }
    else {cout<<"Invalid";}
    

}