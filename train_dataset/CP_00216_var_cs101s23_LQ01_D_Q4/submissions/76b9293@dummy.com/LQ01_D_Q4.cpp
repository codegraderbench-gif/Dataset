#include<simplecpp>
main_program{
	int x,y,d,w,m;
	cin>>y>>d;
	w=1;
	x=d;
	cout<<"Month 1:";
	repeat(31-x){
		d=d+1;
		w=w+1;
		if(w==7){
			cout<<d<<" ";
			w=0;
		}
	}
	d=0;
	cout<<endl;
	cout<<"Month 2:";
	if(y%4==0);
	while(d<=29){
		d=d+1;
		w=w+1;
		if (w==7){
			cout<<d<<" ";
			w=0;
		}
	}
	if(y%4!=0){
		while(d<=28){
			d++;
			w++;
			if(w==7){
				cout<<d<<" ";
			       w=0;	
			}
		}
}
m=3;
while(m<=12){
	d=1;
//f(m==3)
//d=2;
//f (m==4);
//=0;
cout<<endl<<"Month "<<m<<":";
if(m==3||m==5||m==7||m==8||m==10||m==12){
	while(d<=31){
		if(w==7){
			cout<<d<<" ";
			w=0;
		}
		d++;
		w++;
	}
}
	if(m==4||m==6||m==9||m==11){
		while(d<30){
			if(w==7){
				cout<<d<<" ";
				w=0;
			}
			d++;
			w++;

		}
	}
	m++;

}
}
