#include<simplecpp>
main_program{
    int a,b;
    cin>>a>>b;
    int sum = a+b;
    int num= sum %10;
    while (sum >0){
    int num = sum %10;
    sum = sum/10;
    }
    int r=a+b;
    if (r<1000){ cout << "invalid";}
    
   else if (num ==0 || num == 3 || num == 4){
        cout << 2159<<r;
       
    }
   else if ( num ==5 || num ==7 || num==8){
        cout << 2576<<r;
    }
   else if (num==0 || num== 2|| num==6|| num==9){
        cout << "invalid";
    }
}
