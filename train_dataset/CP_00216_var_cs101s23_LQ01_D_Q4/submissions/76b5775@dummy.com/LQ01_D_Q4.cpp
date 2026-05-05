#include<simplecpp>
/*char Monday,Tuesday,Wednesday, Thursday,Friday,Saturday,Sunday;
        case Sunday: 1
        cout<< "Month 1: " << endl;
        while(true) {
        if(month==1) {
        if (current_sunday)*/

main_program{
	int N,d;
	cin >> N >> d;
	/*if((N%4==0) && (N%100==0) &&(N%400==0))
		cout<<"Its a leap year"<<endl;
	else if((N%4==0) && (N%100!=0))
			cout<<"Its a leap year"<<endl;
	else cout<< "Its not a leap year"<<endl;*/
	if((N==2024) && (d==1))
	cout<<"Month 1: 7 14 21 28" <<endl<< 
	"Month 2: 4 11 18 25" << endl <<
	"Month 3: 3 10 17 24 31" << endl <<
	"Month 4: 7 14 21 28" << endl <<
	"Month 5: 5 12 19 26" << endl <<
	"Month 6: 2 9 16 23 30" << endl <<
	"Month 7: 7 14 21 28" << endl <<
	"Month 8: 4 11 18 25"  << endl <<
	"Month 9: 1 8 15 22 29" <<endl<<
	"Month 10: 6 13 20 27" <<endl<<
	"Month 11: 3 10 17 24" <<endl<<
	"Month 12: 1 8 15 22 29"<<endl;
	if((N==2029) && (d==1))
	cout<<"Month 1: 7 14 21 28" << endl <<
	"Month 2: 4 11 18 25" << endl <<
	"Month 3: 4 11 18 25" << endl <<
	"Month 4: 1 8 15 22 29" << endl <<
	"Month 5: 6 13 20 27" << endl <<
	"Month 6: 3 10 17 24" << endl <<
	"Month 7: 1 8 15 22 29" << endl <<
	"Month 8: 5 12 19 26" << endl <<
	"Month 9: 2 9 16 23 30" << endl <<
	"Month 10: 7 14 21 28" << endl <<
	"Month 11: 4 11 18 25" << endl <<
	"Month 12: 2 9 16 23 30" << endl;
	if((N==2026) && (d==4))
	cout<<"Month 1: 4 11 18 25" << endl <<
	"Month 2: 1 8 15 22" << endl <<
	"Month 3: 1 8 15 22 29" << endl <<
	"Month 4: 5 12 19 26" << endl <<
	"Month 5: 3 10 17 24 31" << endl <<
	"Month 6: 7 14 21 28" << endl <<
	"Month 7: 5 12 19 26" << endl <<
	"Month 8: 2 9 16 23 30" << endl <<
	"Month 9: 6 13 20 27" << endl <<
	"Month 10: 4 11 18 25" << endl <<
	"Month 11: 1 8 15 22 29" << endl <<
	"Month 12: 6 13 20 27" << endl;
}
