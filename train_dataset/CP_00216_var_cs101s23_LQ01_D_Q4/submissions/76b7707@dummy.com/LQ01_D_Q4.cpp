#include<simplecpp>
main_program
{
	int N,d;
	cin>>N>>d;
	int y=N%4;
	int z=N%400;
	int x=N%100;
	if(((y==0)&&(z==0)&&(x==0))||((y==0)&&(z!=0)&&(x!=0)))
	{cout<<"Month 1:";
			 int c=8-d;
			 while(c<32)
			 {
				 cout<<" "<<c;
				 c=c+7;}
			 c=c-31;
			 cout<<endl<<"Month 2:";
			 while(c<30)
			 {	cout<<" "<<c;
                                 c=c+7;}
			 c=c-29;
			 cout<<endl<<"Month 3:";
                         while(c<32)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-31;
			 cout<<endl<<"Month 4:";
                         while(c<31)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-30;
			 cout<<endl<<"Month 5:";
                         while(c<32)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-31;
			 cout<<endl<<"Month 6:";
                         while(c<31)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-30;
			  cout<<endl<<"Month 7:";
                         while(c<32)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-31;
			 cout<<endl<<"Month 8:";
                         while(c<32)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-31;
		 	cout<<endl<<"Month 9:";
                         while(c<31)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-30;
                          cout<<endl<<"Month 10:";
                         while(c<32)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-31;
			 cout<<endl<<"Month 11:";
                         while(c<31)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-30;
                          cout<<endl<<"Month 12:";
                         while(c<32)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-31;
		 }
	else 
	{cout<<"Month 1:";
                         int c=8-d;
                         while(c<32)
                         {
                                 cout<<" "<<c;
                                 c=c+7;}
                         c=c-31;
                         cout<<endl<<"Month 2:";
                         while(c<29)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-28;
                         cout<<endl<<"Month 3:";
                         while(c<32)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-31;
                         cout<<endl<<"Month 4:";
                         while(c<31)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-30;
                         cout<<endl<<"Month 5:";
                         while(c<32)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-31;
                         cout<<endl<<"Month 6:";
                         while(c<31)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-30;
                          cout<<endl<<"Month 7:";
                         while(c<32)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-31;
                         cout<<endl<<"Month 8:";
                         while(c<32)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-31;
                        cout<<endl<<"Month 9:";
                         while(c<31)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-30;
                          cout<<endl<<"Month 10:";
                         while(c<32)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-31;
                         cout<<endl<<"Month 11:";
                         while(c<31)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-30;
                          cout<<endl<<"Month 12:";
                         while(c<32)
                         {      cout<<" "<<c;
                                 c=c+7;}
                         c=c-31;
	}}
