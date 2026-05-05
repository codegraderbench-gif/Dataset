#include <simplecpp>

main_program {
	int SUNDAY = 0;

	int N, d;
	cin >> N >> d;

	bool is_leap = false;
	if (N % 4 == 0) {
		if (N % 100 == 0) {
			if (N % 400 == 0) is_leap = true;
		} else is_leap = true;
	}

	int jan_days = 31;
	int feb_days = 28;
	int mar_days = 31;
	int apr_days = 30;
	int may_days = 31;
	int jun_days = 30;
	int jul_days = 31;
	int aug_days = 31;
	int sep_days = 30;
	int oct_days = 31;
	int nov_days = 30;
	int dec_days = 31;
	if (is_leap) feb_days = 29;

	cout << "Month 1: ";
	for (int i = 1; i <= jan_days; i++) {
		if (d % 7 == SUNDAY) cout << i << " ";
		d++;
	}
	cout << "\n";

	cout << "Month 2: ";
	for (int i = 1; i <= feb_days; i++) {
		if (d % 7 == SUNDAY) cout << i << " ";
		d++;
	}
	cout << "\n";

	cout << "Month 3: ";
	for (int i = 1; i <= mar_days; i++) {
		if (d % 7 == SUNDAY) cout << i << " ";
		d++;
	}
	cout << "\n";

	cout << "Month 4: ";
	for (int i = 1; i <= apr_days; i++) {
		if (d % 7 == SUNDAY) cout << i << " ";
		d++;
	}
	cout << "\n";

	cout << "Month 5: ";
	for (int i = 1; i <= may_days; i++) {
		if (d % 7 == SUNDAY) cout << i << " ";
		d++;
	}
	cout << "\n";

	cout << "Month 6: ";
	for (int i = 1; i <= jun_days; i++) {
		if (d % 7 == SUNDAY) cout << i << " ";
		d++;
	}
	cout << "\n";

	cout << "Month 7: ";
	for (int i = 1; i <= jul_days; i++) {
		if (d % 7 == SUNDAY) cout << i << " ";
		d++;
	}
	cout << "\n";

	cout << "Month 8: ";
	for (int i = 1; i <= aug_days; i++) {
		if (d % 7 == SUNDAY) cout << i << " ";
		d++;
	}
	cout << "\n";

	cout << "Month 9: ";
	for (int i = 1; i <= sep_days; i++) {
		if (d % 7 == SUNDAY) cout << i << " ";
		d++;
	}
	cout << "\n";

	cout << "Month 10: ";
	for (int i = 1; i <= oct_days; i++) {
		if (d % 7 == SUNDAY) cout << i << " ";
		d++;
	}
	cout << "\n";

	cout << "Month 11: ";
	for (int i = 1; i <= nov_days; i++) {
		if (d % 7 == SUNDAY) cout << i << " ";
		d++;
	}
	cout << "\n";

	cout << "Month 12: ";
	for (int i = 1; i <= dec_days; i++) {
		if (d % 7 == SUNDAY) cout << i << " ";
		d++;
	}
	cout << "\n";
}
