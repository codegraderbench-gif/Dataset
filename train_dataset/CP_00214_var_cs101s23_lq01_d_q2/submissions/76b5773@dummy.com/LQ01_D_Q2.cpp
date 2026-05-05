#include<simplecpp>
main_program{
    float a;
    float b;
    cin >> a;
    cin >> b;
    float afive=1;
    float bfive=1;
    float afour=1;
    float bfour=1;
    float atwo=1;
    float bthree=1;
    float diff = a-b;
    float numerator;
    float final_value;
    for(int i = 1;i<=5;i++)
    {
        afive=afive*a;
        bfive=bfive*b;

    }
    for(int j = 1;j<=4;j++)
    {
        afour=afour*a;
        bfour=bfour*b;
    }
    for(int k=1;k<=3;k++)
    {
        bthree=bthree*b;
    }
    for(int p=1;p<=2;p++)
    {
        atwo=atwo*a;
    }
    numerator = afive - (3*afour*b) + (4*atwo*bthree) - (5*a*bfour) + (bfive);
    final_value = numerator/diff;
    cout << final_value;

    

}