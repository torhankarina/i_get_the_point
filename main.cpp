#include <iostream>
#include "src//point.hpp"
using namespace std;

int main() {
  double x1, y1, x2, y2;

  cout << "Enter coordinates for Point 1 (x y): ";
  cin >> x1 >> y1;

  cout << "Enter coordinates for Point 2 (x y): ";
  cin >> x2 >> y2;

  Point p1(x1, y1);
  Point p2(x2, y2);

  cout << fixed;
  cout.precision(3);

  cout << "\nResults:\n";
  cout << "Distance (p1 - p2): " << (p1 - p2) << endl;
  cout << "Equality (p1 == p2): " << (p1 == p2) << endl;
  cout << "Inequality (p1 != p2): " << (p1 != p2) << endl;
  cout << "Midpoint (p1 / p2): " << (p1 / p2) << endl;

  return 0;
}