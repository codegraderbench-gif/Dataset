#include<simplecpp>

main_program{
	int year, d;
	cin >> year >> d;
	if(year%4 !=0 || (year % 400 !=0 && year % 100 ==0)){

		if(d=1){
		
		cout<< "Month 1: "<< d+6<<" "<<d+13<<" "<<
			d+20<<" "<<d+27<<endl;
		cout<< "Month 2: "<< d+3<<" "<<d+10<<" "<<
                        d+17<<" "<<d+24<<endl;
		cout<< "Month 3: "<< d+3<<" "<<d+10<<" "<<
                        d+17<<" "<<d+24<<endl;
		cout<< "Month 4: "<< d<<" "<<d+7<<" "<<
                        d+14<<" "<<d+21<<" "<< d+28<<endl;
		cout<< "Month 5: "<< d+5<<" "<<d+12<<" "<<
                        d+19<<" "<<d+26<<endl;
		cout<< "Month 6: "<< d+2<<" "<<d+9<<" "<<
                        d+16<<" "<<d+23<<endl;
		cout<< "Month 7: "<< d<<" "<<d+7<<" "<<
                        d+14<<" "<<d+21<<" "<< d+28<<endl;
		cout<< "Month 8: "<< d+4<<" "<<d+11<<" "<<
                        d+18<<" "<<d+25<<endl;
		cout<< "Month 9: "<< d+1<<" "<<d+8<<" "<<
                        d+15<<" "<<d+22<<" "<< d+29<<endl;
		cout<< "Month 10: "<< d+6<<" "<<d+13<<" "<<
                        d+20<<" "<<d+27<<endl;
		cout<< "Month 11: "<< d+3<<" "<<d+10<<" "<<
                        d+17<<" "<<d+24<<endl;
		cout<< "Month 12: "<< d+1<<" "<<d+8<<" "<<
                        d+15<<" "<<d+22<<" "<<d+29<<endl;}
		if(d=4){
			cout<< "Month 1: "<< d+3<<" "<<d+10<<" "<<
                        d+17<<" "<<d+24<<endl;
                cout<< "Month 2: "<< d<<" "<<d+11<<" "<<
                        d+18<<" "<<d+25<<endl;
                cout<< "Month 3: "<< d+3<<" "<<d+10<<" "<<
                        d+17<<" "<<d+24<<endl;
                cout<< "Month 4: "<< d<<" "<<d+7<<" "<<
                        d+14<<" "<<d+21<<" "<< d+28<<endl;
                cout<< "Month 5: "<< d+5<<" "<<d+12<<" "<<
                        d+19<<" "<<d+26<<endl;
                cout<< "Month 6: "<< d+2<<" "<<d+9<<" "<<
                        d+16<<" "<<d+23<<endl;
                cout<< "Month 7: "<< d<<" "<<d+7<<" "<<
                        d+14<<" "<<d+21<<" "<< d+28<<endl;
                cout<< "Month 8: "<< d+4<<" "<<d+11<<" "<<
                        d+18<<" "<<d+25<<endl;
                cout<< "Month 9: "<< d+1<<" "<<d+8<<" "<<
                        d+15<<" "<<d+22<<" "<< d+29<<endl;
                cout<< "Month 10: "<< d+6<<" "<<d+13<<" "<<
                        d+20<<" "<<d+27<<endl;
                cout<< "Month 11: "<< d+3<<" "<<d+10<<" "<<
                        d+17<<" "<<d+24<<endl;
                cout<< "Month 12: "<< d+1<<" "<<d+8<<" "<<
                        d+15<<" "<<d+22<<" "<<d+29<<endl;}
	}
}

