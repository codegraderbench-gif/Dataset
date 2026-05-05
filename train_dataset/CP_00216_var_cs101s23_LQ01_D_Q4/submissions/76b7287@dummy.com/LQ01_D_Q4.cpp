#include<simplecpp>

main_program{
	int year, day;
	cin >> year >> day;
	int sun1 = 8 - day;
	if (year%4 == 0) {
		if (year%100 != 0) {
		// leap year
			if (sun1 <= 3) {
			cout << "Month 1: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
			sun1 += 28;
			sun1 += 7;
			sun1 -= 31;
			}
			else {
				cout << "Month 1: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
				sun1 += 21;
				sun1 += 7;
				sun1 -= 31;
			}
		
			if (sun1 == 1) {
				cout << "Month 2: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
				sun1 += 28;
				sun1 += 7;
				sun1 -= 29;
			}
			else {
				cout << "Month 2: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
				sun1 += 21;
				sun1 += 7;
				sun1 -= 29;
			}
	
			if (sun1 <= 3) {
				cout << "Month 3: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
				sun1 += 28;
				sun1 += 7;
				sun1 -= 31;
			}
			else {
				cout << "Month 3: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
				sun1 += 21;
				sun1 += 7;
				sun1 -= 31;
			}
			
			if (sun1 <= 2) {
					cout << "Month" << 4 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 30;	
				}
				else {
					cout << "Month" << 4 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 30;
				}
				
				if (sun1 <= 3) {
					cout << "Month" << 5 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 31;	
				}
				else {
					cout << "Month" << 5 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 31;
				}	

			for (int i = 3; i < 7; i++) {
				if (sun1 <= 3) {
					cout << "Month" << 2*i <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 31;	
				}
				else {
					cout << "Month" << 2*i <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 31;
				}	
				if (2*i + 1 == 13) break;
				if (sun1 <= 2) {
					cout << "Month" << 2*i+1 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 30;	
				}
				else {
					cout << "Month" << 2*i+1 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 30;
				}
				
				
			}
		}
			else if (year%400 == 0) {
				// leap year
				if (sun1 <= 3) {
					cout << "Month 1: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 31;
				}
				else {
					cout << "Month 1: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 31;
				}

				if (sun1 == 1) {
					cout << "Month 2: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 29;
				}
				else {
					cout << "Month 2: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 29;
				}

				if (sun1 <= 3) {
				cout << "Month 3: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
				sun1 += 28;
				sun1 += 7;
				sun1 -= 31;
				}
				else {
				cout << "Month 3: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
				sun1 += 21;
				sun1 += 7;
				sun1 -= 31;
			}
	
			if (sun1 <= 2) {
					cout << "Month" << 4 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 30;	
				}
				else {
					cout << "Month" << 4 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 30;
				}
				
				if (sun1 <= 3) {
					cout << "Month" << 5 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 31;	
				}
				else {
					cout << "Month" << 5 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 31;
				}	

			for (int i = 3; i < 7; i++) {
				if (sun1 <= 3) {
					cout << "Month" << 2*i <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 31;	
				}
				else {
					cout << "Month" << 2*i <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 31;
				}	
				if (2*i + 1 == 13) break;
				if (sun1 <= 2) {
					cout << "Month" << 2*i+1 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 30;	
				}
				else {
					cout << "Month" << 2*i+1 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 30;
				}
				
				
			}
		}
		else if (year%400 != 0) {
			// normal year
			if (sun1 <= 3) {
				cout << "Month 1: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
				sun1 += 28;
				sun1 += 7;
				sun1 -= 31;
			}
			else {
			cout << "Month 1: "  << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
			sun1 += 21;
			sun1 += 7;
			sun1 -= 31;
			}

		cout << "Month 2: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
		sun1 += 21;
		sun1 += 7;
		sun1 -= 28;
	
		if (sun1 <= 3) {
			cout << "Month 3: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
			sun1 += 28;
			sun1 += 7;
			sun1 -= 31;
		}
		else {
		cout << "Month 3: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
		sun1 += 21;
		sun1 += 7;
		sun1 -= 31;
		}
	

		if (sun1 <= 2) {
					cout << "Month" << 4 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 30;	
				}
				else {
					cout << "Month" << 4 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 30;
				}
				
				if (sun1 <= 3) {
					cout << "Month" << 5 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 31;	
				}
				else {
					cout << "Month" << 5 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 31;
				}	

			for (int i = 3; i < 7; i++) {
				if (sun1 <= 3) {
					cout << "Month" << 2*i <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 31;	
				}
				else {
					cout << "Month" << 2*i <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 31;
				}	
				if (2*i + 1 == 13) break;
				if (sun1 <= 2) {
					cout << "Month" << 2*i+1 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 30;	
				}
				else {
					cout << "Month" << 2*i+1 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 30;
				}
				
				
			}
	}
	} else {
	// normal year
		if (sun1 <= 3) {
		cout << "Month 1: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
		sun1 += 28;
		sun1 += 7;
		sun1 -= 31;
	}
	else {
		cout << "Month 1: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
		sun1 += 21;
		sun1 += 7;
		sun1 -= 31;
	}
	
	cout << "Month 2: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
	sun1 += 21;
	sun1 += 7;
	sun1 -= 28;
	
	if (sun1 <= 3) {
		cout << "Month 3: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
		sun1 += 28;
		sun1 += 7;
		sun1 -= 31;
	}
	else {
		cout << "Month 3: " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
		sun1 += 21;
		sun1 += 7;
		sun1 -= 31;
	}	

	if (sun1 <= 2) {
					cout << "Month" << 4 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 30;	
				}
				else {
					cout << "Month" << 4 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 30;
				}
				
				if (sun1 <= 3) {
					cout << "Month" << 5 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 31;	
				}
				else {
					cout << "Month" << 5 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 31;
				}	

			for (int i = 3; i < 7; i++) {
				if (sun1 <= 3) {
					cout << "Month" << 2*i <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 31;	
				}
				else {
					cout << "Month" << 2*i <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 31;
				}	
				if (2*i + 1 == 13) break;
				if (sun1 <= 2) {
					cout << "Month" << 2*i+1 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << " " << sun1 + 28 << endl;
					sun1 += 28;
					sun1 += 7;
					sun1 -= 30;	
				}
				else {
					cout << "Month" << 2*i+1 <<": " << sun1 << " " << sun1 + 7 << " " << sun1 + 14 << " " << sun1 + 21 << endl;
					sun1 += 21;
					sun1 += 7;
					sun1 -= 30;
				}
				
				
			}
}
}