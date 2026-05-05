#include <simplecpp>
main_program{
    int a,b;
    cin>>a>>b;
    int sum = a+b;
    if(a+b<=9999&& a+b>=0)
    {
        int first_dig= sum /1000;// gets the digit at the thousand's place
        //checking the given conditions to return the required number
        if(first_dig ==1 || first_dig ==3 || first_dig ==4)
        {
            cout<< 2159<< sum;
        }
        else if(first_dig== 5|| first_dig == 7 || first_dig==8)
        {
            cout<< 2576<<sum;
        }
        else if(first_dig ==0 || first_dig ==2 || first_dig ==6 || first_dig ==9)
        {
            cout<< "invalid";
        }
    }
}