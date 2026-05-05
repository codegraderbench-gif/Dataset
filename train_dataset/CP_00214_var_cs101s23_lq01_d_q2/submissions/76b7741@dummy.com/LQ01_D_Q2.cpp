#include <simplecpp>

main_program {
	float a, b;
	cin >> a >> b;

	float a5 = a * a * a * a * a;
	float a4 = a * a * a * a;
	float a2 = a * a;

	float b5 = b * b * b * b * b;
	float b4 = b * b * b * b;
	float b3 = b * b * b;

	cout << (a5 - (3 * a4 * b) + (4 * a2 * b3) - (5 * a * b4) + b5) / (a - b);
}
