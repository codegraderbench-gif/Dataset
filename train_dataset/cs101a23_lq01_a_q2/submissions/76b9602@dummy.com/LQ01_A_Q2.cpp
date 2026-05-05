#include<simplecpp>

int p1(int bin){
	int sum=0;
	int n=0;
	while(bin>0){
		sum+=pow(2,n) * ((bin)-((bin/10)*10));
		n++;
		bin = bin/10;
	}
	
	return sum;
}

float p2(int bin){
	float sum=0;
	int x=0,temp;
	temp = bin;
	while(bin>0){
		bin=bin/10;
		x++;
	}
	bin = temp;
	while(bin>0){
		sum+=float(pow(2,-x)) * ((bin)-((bin/10)*10));
		x--;
		bin = bin/10;
	}

	return sum;
}



main_program{
	int x,y;
	float s;
	cin >> x >> y;
	s=p1(x)+p2(y);
	cout << s;
}
