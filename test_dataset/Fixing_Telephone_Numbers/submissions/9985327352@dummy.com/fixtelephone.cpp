#include<simplecpp>
main_program
{
    int n,m,a;
    0<=n<=9999;
    0<=m<=9999;
    0<=a<=9999;
    cin >> n;
    cout << " ";
    cin >> m;
    a = n+m;
    if (a/1000==1||3||4)
      {   
        cout << "2159" << a;
      }
    else if (a/1000==5||7||8)
      { 
         cout << "2576" << a;
      }
    else if (a/1000==2||0||6||9)
      {   
        cout << "invalid"<< endl;
      }
}