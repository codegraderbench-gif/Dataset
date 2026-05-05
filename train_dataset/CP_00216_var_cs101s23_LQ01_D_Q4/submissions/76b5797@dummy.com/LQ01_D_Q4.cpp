#include<simplecpp>
main_program{
	int N,d,k,i;
	cin>>N>>d;
	bool leap=false;

	if(N%100==0){if(N%4==0 && N%400==0){leap=true;}}
	else if(N%4==0){leap=true;}

if(!leap){
               	 cout<<"Month 1: ";for(i=7-d+1;i<=31;i+=7){cout<<i<<" ";}cout<<endl;k=i-31;
       	         cout<<"Month 2: ";for(i=k;i<=28;i+=7){cout<<i<<" ";}cout<<endl;k=i-28;
	         cout<<"Month 3: ";for(i=k;i<=31;i+=7){cout<<i<<" ";}cout<<endl;k=i-31;
	         cout<<"Month 4: ";for(i=k;i<=30;i+=7){cout<<i<<" ";}cout<<endl;k=i-30;
	         cout<<"Month 5: ";for(i=k;i<=31;i+=7){cout<<i<<" ";}cout<<endl;k=i-31;
	         cout<<"Month 6: ";for(i=k;i<=30;i+=7){cout<<i<<" ";}cout<<endl;k=i-30;
	         cout<<"Month 7: ";for(i=k;i<=31;i+=7){cout<<i<<" ";}cout<<endl;k=i-31;
                 cout<<"Month 8: ";for(i=k;i<=31;i+=7){cout<<i<<" ";}cout<<endl;k=i-31;
                 cout<<"Month 9: ";for(i=k;i<=30;i+=7){cout<<i<<" ";}cout<<endl;k=i-30;
                 cout<<"Month 10: ";for(i=k;i<=31;i+=7){cout<<i<<" ";}cout<<endl;k=i-31;
                 cout<<"Month 11: ";for(i=k;i<=30;i+=7){cout<<i<<" ";}cout<<endl;k=i-30;
                 cout<<"Month 12: ";for(i=k;i<=31;i+=7){cout<<i<<" ";}cout<<endl;k=i-31;
	}

if(leap){
                 cout<<"Month 1: ";for(i=7-d+1;i<=31;i+=7){cout<<i<<" ";}cout<<endl;k=i-31;
                 cout<<"Month 2: ";for(i=k;i<=29;i+=7){cout<<i<<" ";}cout<<endl;k=i-29;
                 cout<<"Month 3: ";for(i=k;i<=31;i+=7){cout<<i<<" ";}cout<<endl;k=i-31;
                 cout<<"Month 4: ";for(i=k;i<=30;i+=7){cout<<i<<" ";}cout<<endl;k=i-30;
                 cout<<"Month 5: ";for(i=k;i<=31;i+=7){cout<<i<<" ";}cout<<endl;k=i-31;
                 cout<<"Month 6: ";for(i=k;i<=30;i+=7){cout<<i<<" ";}cout<<endl;k=i-30;
                 cout<<"Month 7: ";for(i=k;i<=31;i+=7){cout<<i<<" ";}cout<<endl;k=i-31;
                 cout<<"Month 8: ";for(i=k;i<=31;i+=7){cout<<i<<" ";}cout<<endl;k=i-31;
                 cout<<"Month 9: ";for(i=k;i<=30;i+=7){cout<<i<<" ";}cout<<endl;k=i-30;
                 cout<<"Month 10: ";for(i=k;i<=31;i+=7){cout<<i<<" ";}cout<<endl;k=i-31;
                 cout<<"Month 11: ";for(i=k;i<=30;i+=7){cout<<i<<" ";}cout<<endl;k=i-30;
                 cout<<"Month 12: ";for(i=k;i<=31;i+=7){cout<<i<<" ";}cout<<endl;k=i-31;
        }

}

            	 


