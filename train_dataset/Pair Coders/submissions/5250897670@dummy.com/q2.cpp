#include<simplecpp>
main_program
{
        int an,ad,ao;
        cin>>an>>ad>>ao;
        int bn,bd,bo;
        cin>>bn>>bd>>bo;
        if((an==1&&bn==1)&&(ad==1||bd==1)&&(ao==1||bo==1))
        {
                cout<<"compatible";
        }
        else
                cout<<"not compatible";
}
