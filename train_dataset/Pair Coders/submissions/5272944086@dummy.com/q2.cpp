#include<simplecpp>
main_program{
    int ncA, dbA, opmA, ncB, dbB, opmB;
    cin>>ncA>>dbA>>opmA;
    cin>>ncB>>dbB>>opmB;
    if((ncA==1 && ncB==1)&&(dbA==1 || dbB==1)&&(opmA==1 || opmB==1)){
        cout<<"compatible"<<endl;
    }
    else{
        cout<<"not compatible"<<endl;
    }

}