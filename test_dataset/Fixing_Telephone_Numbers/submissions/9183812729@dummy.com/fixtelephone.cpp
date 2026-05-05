#include<simplecpp>
main_program{
    
    int num1,num2,totnum,firstdig;

    cin>>  num1 >> num2;

    totnum = num1 +  num2;

    firstdig= totnum/1000;

    if(firstdig == 1 || firstdig == 3 || firstdig == 4){
        cout << "2159" << totnum;
    }

    else if(firstdig == 5 || firstdig== 7 || firstdig == 8){
        cout<< "2576" << totnum;
    }

    else{
        cout << "invalid";
    }
    

}