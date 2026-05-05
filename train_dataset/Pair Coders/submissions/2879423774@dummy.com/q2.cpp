#include<simplecpp>
main_program
{
    short int n=0;
    for(int i=1;i<=6; i++)
    {
        int j;
        cin >> j;
        n=n << 1;
        n=n+j;
    }
    cout << n << endl ;
    if(n==39||n==46||n==53||n==60||n==55||n==47||n==61||n==62||n==63)
         cout << "compatible" << endl;
    else
         cout << "not compatible" << endl;
}
/*
     OR  (But the code below requires so many int or bool variables they occupy much space)
#include<simplecpp>
main_program
{
    int new_code_skill1, new_code_skill2, debug_skill1, debug_skill2, opt_skill1, opt_skill2 ;
    cin >> new_code_skill1 >> debug_skill1 >> opt_skill1 ;
    cin >> new_code_skill2 >> debug_skill2 >> opt_skill2 ;
    if(new_code_skill1==new_code_skill2)
    {
        if(debug_skill1==1 || debug_skill2==1)
        {
            if(opt_skill1==1 || opt_skill2==1)
                cout << "compatible" << endl;
            else 
                cout << "not compatible" << endl;
        }
        else 
             cout << "not compatible" << endl;
    }
    else 
        cout << "not compatible" << endl;
}
*/