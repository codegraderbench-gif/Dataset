#include<simplecpp>
main_program{
    int nc_a,db_a,op_a;
    int nc_b,db_b,op_b;
    cin>> nc_a>> db_a>> op_a;
    cin>> nc_b>> db_b>> op_b;
    if(nc_a+nc_b==2){
        if((db_a+db_b==1)||(db_a+db_b==2)){
            if((op_a+op_b==1)||(op_a+op_b==2)){cout<<"compatible";}
            else cout<<"not compatible";}
        else cout<<"not compatible";}
    else cout<<"not compatible";}    
