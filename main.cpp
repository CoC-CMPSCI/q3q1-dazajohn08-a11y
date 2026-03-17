#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main(){
double a, b, c;

cin >> a >> b >> c;

double disc = b * b - 4 * a * c;
double root1 = (-b - sqrt(disc)) / (2 * a);
double root2 = (-b + sqrt(disc)) / (2 * a);

cout << fixed << setprecision(2) << max(root1, root2) << " " << min(root1, root2) << endl;

return 0;
}