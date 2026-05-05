#include<simplecpp>
main_program{
	int N,d,lp,fsun,sund;
	cin>>N>>d;
	if (N%100==0){
		if(N%400==0){
			lp=1;
		}
		else{
			lp=0;}
	}
		
	else if (N%4==0){
		lp=1;}
       	else{
		lp=0;}
	
	fsun=8-d;
	sund=fsun;
	cout<<"Month 1: ";
	for(int i=sund; i<=31; i+=7){
		if(i>0){
			cout<<i<<" ";
			sund=i;}
		}
	sund-=31;

	cout<<endl<<"Month 2: ";
	if(lp==1){
		for(int flp=sund; flp<=29; flp+=7){
			if(flp>0){	
			cout<<flp<<" ";
			sund=flp;}}
		sund-=29;}
	else{
		for(int f=sund; f<=28; f+=7){
                	if(f>0){
				cout<<f<<" ";
                        	sund=f;}}
                sund-=28;}
	
	cout<<endl<<"Month 3: ";
	for(int mr=sund; mr<=31; mr+=7){
		if(mr>0){
        		cout<<mr<<" ";
        		sund=mr;}}
        sund-=31;
	
	
	cout<<endl<<"Month 4: ";
	for(int apr=sund; apr<=30; apr+=7){
		if(apr>0){
			
        		cout<<apr<<" ";
        		sund=apr;}}
        sund-=30;
	
	cout<<endl<<"Month 5: ";
	for(int may=sund; may<=31; may+=7){
		if(may>0){
                	cout<<may<<" ";
                	sund=may;}}
        sund-=31;

	cout<<endl<<"Month 6: ";
	for(int jun=sund; jun<=30; jun+=7){
                if(jun>0){
			cout<<jun<<" ";
               		sund=jun;}}
        sund-=30;


	cout<<endl<<"Month 7: ";
	for(int jul=sund; jul<=31; jul+=7){
		if(jul>0){
                	cout<<jul<<" ";
                	sund=jul;}}
        sund-=31;

	cout<<endl<<"Month 8: ";
	for(int aug=sund; aug<=31; aug+=7){
               	if(aug>0){
	       		cout<<aug<<" ";
                	sund=aug;}}
        sund-=31;

	cout<<endl<<"Month 9: ";
	for(int sep=sund; sep<=30; sep+=7){
                if(sep>0){
			cout<<sep<<" ";
                	sund=sep;}}
        sund-=30;
	
	cout<<endl<<"Month 10: ";
	for(int oct=sund; oct<=31; oct+=7){
                if(oct>0){
			cout<<oct<<" ";
                	sund=oct;}}
        sund-=31;

	cout<<endl<<"Month 11: ";
	for(int nov=sund; nov<=30; nov+=7){
                if(nov>0){
			cout<<nov<<" ";
                	sund=nov;}}
	sund-=30;


	cout<<endl<<"Month 12: ";
	for(int dec=sund; dec<=31; dec+=7){
                if(dec>0){
			cout<<dec<<" ";
                	sund=dec;}}
        sund-=31;
}
