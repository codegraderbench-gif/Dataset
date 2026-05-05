#include<simplecpp>

main_program
{
    char i1,i2; //input of player 1 and player 2 

    cin>>i1>>i2;

    if(i1==i2)  //if tie
    {
        cout<<"T";
    }

    else if ((i1=='r'&& i2=='s')||(i1=='s'&& i2=='p')||(i1=='p'&& i2=='r'))  //if p1 wins
    {
        cout<<"1";
    }
    else if ((i2=='r'&& i1=='s')||(i2=='s'&& i1=='p')||(i2=='p'&& i1=='r'))  //if p2 wins
    {
        cout<<"2";
    }

}