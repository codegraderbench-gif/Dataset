#include<simplecpp>
main_program{float y,x1,y1,x2,y2,epislon;
	cin>>y;
	x1=0;
	x2=PI/2;
	epislon=0.0001;
	while(abs(sin((x1+x2)/2)-y)>epislon){
		bool middle=(sin((x1+x2)/2)-y)>0;
		if(middle==false){x1=(x1+x2)/2;}
		else{x2=(x1+x2)/2;}}
		cout<<(x1+x2)/2<<endl;}
        
