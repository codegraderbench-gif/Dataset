#include<simplecpp>
	int integerbinary( int num){
		int n=0;
		int sum=0;
		while(num!=0){
			if(num%10==0){
				sum+=0;
			}
			else{
				sum=sum+pow(2,n);
			}
			n+=1;
			num=num/10;
		}
		return sum;
	}
	double fractionbinary( int num2){
		int n2=0;
		int power=1;
		double sum2;
		while((num2/power)>0){
			n2=n2+1;
			power*=10;
		}
		n2=n2*(-1);
				while(num2!=0){
				if(num2%10==0){
				sum2+=0;
				}
				else{
				sum2=sum2+pow(2,n2);
				}
				n2=n2+1;
				num2=num2/10;
				}
				return sum2;
				}
				main_program{
				
	int inp1, inp2;
	double part1, part2, total;
	cin>>inp1>>inp2;
	part1=integerbinary(inp1);
	part2=fractionbinary(inp2);
	total=part1+part2;
	cout<<fixed;
	cout.precision(2);
	cout<<total<<endl;
}
