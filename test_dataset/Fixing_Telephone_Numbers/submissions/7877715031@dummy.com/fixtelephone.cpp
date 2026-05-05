#include<simplecpp>

main_program{
    int inp1, inp2;
    int dialednum;
    cin>>inp1>>inp2;
    dialednum=inp1+inp2;

    if (dialednum/1000==1 || dialednum/1000==3 || dialednum/1000==4){
        cout<<"2159"<<dialednum<<endl;
        
    } 
    else if (dialednum/1000==5 || dialednum/1000==7 || dialednum/1000==8){

        cout<<"2576"<<dialednum<<endl;
    }
    else{
        cout<<"invalid"<<endl;
    }
    


}