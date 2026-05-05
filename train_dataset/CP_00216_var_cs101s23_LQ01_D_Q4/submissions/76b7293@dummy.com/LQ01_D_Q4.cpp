#include<simplecpp>
main_program{
	int N, d,t;
	cin>>N>>d;
	if(d==1)
	{
		t=7;
	}

 if(d==2)
        {
		t=6;
        }
 if(d==3)
        {
		t=5;
        }
 if(d==4)
        {
		t=4;
        }
 if(d==5)
        {
		t=3;
        }
 if(d==6)
        {
		t=2;
        }
 if(d==7)
        {
		t=1;

	}
        

	if ((N%4)!=0 && (N%400)!=0){
			cout<<"Month1:"<<" ";
			while(t<=31){
				cout<<t<<" ";
				t+=6;
			}
			t-=31;
cout<<endl<<"Month2:"<<" ";
                        while(t<=28){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=28;
cout<<endl<<"Month3:"<<" ";
                        while(t<=31){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=31;
cout<<endl<<"Month4:"<<" ";
                        while(t<=30){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=30;


cout<<endl<<"Month5:"<<" ";
                        while(t<=31){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=31;
cout<<endl<<"Month6:"<<" ";
                        while(t<=30){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=30;
cout<<endl<<"Month7:"<<" ";
                        while(t<=31){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=31;
cout<<endl<<"Month8:"<<" ";
                        while(t<=31){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=31;
cout<<endl<<"Month9:"<<" ";
                        while(t<=30){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=30;
cout<<endl<<"Month10:"<<" ";
                        while(t<=31){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=31;
cout<<endl<<"Month11:"<<" ";
                        while(t<=30){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=30;
cout<<endl<<"Month12:"<<" ";
                        while(t<=31){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=31;

	}
	else{
                        cout<<"Month1:"<<" ";
                        while(t<=31){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=31;
cout<<endl<<"Month2:"<<" ";
                        while(t<=29){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=29;
cout<<endl<<"Month3:"<<" ";
                        while(t<=31){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=31;
cout<<endl<<"Month4:"<<" ";
                        while(t<=30){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=30;


cout<<endl<<"Month5:"<<" ";
                        while(t<=31){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=31;
cout<<endl<<"Month6:"<<" ";
                        while(t<=30){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=30;
cout<<endl<<"Month7:"<<" ";
                        while(t<=31){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=31;
cout<<endl<<"Month8:"<<" ";
                        while(t<=31){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=31;
cout<<endl<<"Month9:"<<" ";
                        while(t<=30){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=30;
cout<<endl<<"Month10:"<<" ";
                        while(t<=31){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=31;
cout<<endl<<"Month11:"<<" ";
                        while(t<=30){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=30;
cout<<endl<<"Month12:"<<" ";
                        while(t<=31){
                                cout<<t<<" ";
                                t+=6;
                        }
                        t-=31;

        }



}
