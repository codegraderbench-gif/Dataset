#include<simplecpp>
main_program{
	int N;
	int d;
	int sum;
	cin >> N >> d;
	int month1 = 31;
	int month2a = 28;
	int month2b = 29;
	int month3 = 31;
	int month4 = 30;
	int month5 = 31;
	int month6 = 30;
	int month7 = 31;
	int month8 = 31;
	int month9 = 30;
	int month10 = 31;
	int month11 = 30;
	int month12 = 31;
	if(N%4 != 0){
		if(d>= 1 and d <5){
			cout << "Month 1: " << 8-d << " " << 15 - d << " " << 22-d << " " << 29 - d << endl;
		}
		else{
			cout << "Month 1: " << 8-d << " " << 15 - d << " " << 22-d << " " << 29 - d << " " << 36 - d << endl;
		}
		if(d >=1 and d <5){
			cout << "Month 2: " << 2 + d << " " << 9 + d << " " << 16 + d << " " << 23 + d << endl;
		}
		else{
			cout << "Month 2: " << 12 - d << " " << 19 - d << " " << 26 - d << " " << 33 - d << endl;
		}
		if(d=1){
			cout << "Month 3 : " << 2 + d << " " << 9 + d << " " << 16 + d << " " << 23 + d << " " << 30 + d << endl;
		}
		else if(d==2 && d==3 && d == 4){
			cout << "Month 3 : " << 2 + d << " " << 9 + d << " " << 16 + d << " " << 23 + d << endl;
		}
		else{
			cout << "Month 3 : " << 12 - d << " " << 19 - d << " " << 26 - d << " " << 33 - d << endl;
		}
		if(d = 1){
			cout << "Month 4 : " << 6+d << " " << 13 + d << " " << 20+d << " " << 27 + d << endl;
		}
		else if (d==2){
			cout << "Month 4 : " << d << " " << 7 + d << " " << 14 + d << " " << 21 + d << " " << 28 + d << endl;
		}
		else if (d==3 && d == 4){
			cout << "Month 4 : " << d << " " << 7 + d << " " << 14 + d << " " << 21 + d << endl;
		}
		else{
			cout << "Month 4 : " << d << " " << 9 -d << " " << 16 - d << " " << 23 - d << " " << 30 - d << endl;
		}
		if(d = 1){
			cout << "Month 5 : " << 4+d << " " << 11 + d << " " << 18+d << " " << 25 + d << endl;
		}
		else if(d = 2){
			cout << "Month 5 : " << 5 + d << " " << 12 + d << " " << 19 + d << " " << 26 + d << endl;
		}
		
}
}
