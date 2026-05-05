#include<simplecpp>
main_program{
    int nc1, d1, o1, nc2, d2, o2;
    cin >> nc1 >> d1 >> o1 >> nc2 >> d2 >> o2;
    if(nc1==1 && nc2==1){
        if((d1==0 && d2==0) || ( o1==0 && o2==0)){ cout << "not compatible";}
        else { cout << "compatible";}
    }
    else { cout << " not compatible";}
}