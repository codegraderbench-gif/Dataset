#include<simplecpp>
main_program{
	int n,d;
	cin>>n>>d;

	int x,y,z;

	x=n%4;
	y=n%100;
	z=n%400;

int p;

	//leap_year

	if ((y==0 && z==0) ||( x==0 && y!=0)){
	
	cout<<"Month 1:";
                for(int b=8-d; b<=31; b=b+7){
                cout<<" "<<b;
                p=b;}
		
cout<<endl;
                cout<<"Month 2:";
                for(int c=p+7-31; c<=29; c=c+7){
                cout<<" "<<c;
                p=c;}
cout<<endl;

                cout<<"Month 3:";
                for(int a=p+7-29; a<=31; a=a+7){
                cout<<" "<<a;
		p=a;
                }
cout<<endl;

                cout<<"Month 4:";
                for(int e=p+7-31; e<=30; e=e+7){
                cout<<" "<<e;
                p=e;}
cout<<endl;
                cout<<"Month 5:";
                for(int f=p+7-30; f<=31; f=f+7){
                cout<<" "<<f;
                p=f;}
cout<<endl;                
		cout<<"Month 6:";
                for(int g=p+7-31; g<=30; g=g+7){
                cout<<" "<<g;
                p=g;}
cout<<endl;
                cout<<"Month 7:";
                for( int h=p+7-30; h<=31; h=h+7){
                cout<<" "<<h;
		p=h;
                }
cout<<endl;
                cout<<"Month 8:";
                for( int i=p+7-31; i<=31; i=i+7){
                cout<<" "<<i;
                p=i;}
cout<<endl;
                cout<<"Month 9:";
                for(int j=p+7-31; j<=30; j=j+7){
                cout<<" "<<j;
               p=j; }
cout<<endl;
                cout<<"Month 10:";
                for( int k=p+7-30; k<=31; k=k+7){
                cout<<" "<<k;
               p=k; }
cout<<endl;
                cout<<"Month 11:";
                for(int l=p+7-31; l<=30; l=l+7){
                cout<<" "<<l;
               p=l; }
cout<<endl;
                cout<<"Month 12:";
                for(int m=p+7-30; m<=31; m=m+7){
                cout<<" "<<m;
                }	}
cout<<endl;
	//non_leap_year

	else{
		cout<<"Month 1:";
		for(int b=8-d; b<=31; b=b+7){
		cout<<" "<<b;
		}
cout<<endl;
		cout<<"Month 2:";
                for(b=b+7-31; b<=28; b=b+7){
                cout<<" "<<b;
                }
cout<<endl;
		cout<<"Month 3:";
                for( b=b+7-28; b<=31; b=b+7){
                cout<<" "<<b;
                }
		
cout<<endl;
		cout<<"Month 4:";
                for( b=b+7-31; b<=30; b=b+7){
                cout<<" "<<b;
                }
	cout<<endl;	
		cout<<"Month 5:";
                for( b=b+7-30; b<=31; b=b+7){
                cout<<" "<<b;
                }
		cout<<endl;
		cout<<"Month 6:";
                for( b=b+7-31; b<=30; b=b+7){
                cout<<" "<<b;
                }
		cout<<endl;
		cout<<"Month 7:";
                for( b=b+7-30; b<=31; b=b+7){
                cout<<" "<<b;
                }
		cout<<endl;
		cout<<"Month 8:";
                for( b=b+7-31; b<=31; b=b+7){
                cout<<" "<<b;
                }
		cout<<endl;
		cout<<"Month 9:";
                for( b=b+7-31; b<=30; b=b+7){
                cout<<" "<<b;
                }
		cout<<endl;
		cout<<"Month 10:";
                for( b=b+7-30; b<=31; b=b+7){
                cout<<" "<<b;
                }
cout<<endl;
		cout<<"Month 11:";
                for( b=b+7-31; b<=30; b=b+7){
                cout<<" "<<b;
                }
cout<<endl;
		cout<<"Month 12:";
                for( b=b+7-30; b<=31; b=b+7){
                cout<<" "<<b;
           cout<<endl;     }
	}
}






