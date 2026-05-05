#include <simplecpp>
#include <iomanip>

main_program {
	int N;
	cin >> N;
	
	float ans;
	
	float term = -1; // so that the first term is 1
	for (int i = 1; i <= N; i++) {
		term *= -1.0 / i;
		ans += term;
	}
	
	cout << setprecision(6) << fixed << ans << endl; // no need for std:: since <simplecpp> has 'using namespace std'
	
}