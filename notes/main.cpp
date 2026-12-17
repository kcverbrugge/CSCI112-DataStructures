// This exercise uses the Rectangle2D class in Exercise 11.9.
#ifndef RECTANGLE2D_H
#define RECTANGLE2D_H

class Rectangle2D
{
public:
  Rectangle2D();
  Rectangle2D(double x, double y, double width, double height);

  double getX() const;
  double getY() const;
  double getWidth() const;
  double getHeight() const;
  // The rest in Exercise 11.9 are not used in this exercise. They can be omitted

private:
  double x, y; // Center of the rectangle
  double width, height;
};

#endif

Rectangle2D::Rectangle2D()
{
  x = y = 0;
  width = height = 1;
}

Rectangle2D::Rectangle2D(double x, double y, double width, double height)
{
  this->x = x;
  this->y = y;
  this->width = width;
  this->height = height;
}

double Rectangle2D::getX() const 
{
  return this->x;
}

double Rectangle2D::getY() const 
{
  return this->y;
}

double Rectangle2D::getWidth() const 
{
  return this->width;
}

double Rectangle2D::getHeight() const 
{
  return this->height;
}

// MyRectangle2D getRectangle(const double points[][SIZE], int numberOfPoints);
const int SIZE = 2;

double minX(const double points[][SIZE], int numberOfPoints) 
{
  int minXLoc = 0;
  for (int i = 0; i < numberOfPoints; i++) {
    if (points[i][0] < points[minXLoc][0]) {
      minXLoc = i;
    }
  }
  return points[minXLoc][0];
  // Return the code to return the minimum x-coordinate in points
}
  
double maxX(const double points[][SIZE], int numberOfPoints)
{
  int maxXLoc = 0;
  for (int i = 0; i < numberOfPoints; i++) {
    if (points[i][0] > points[maxXLoc][0]) {
      maxXLoc = i;
    }
  }
  return points[maxXLoc][0];
  // Return the code to return the maximum x-coordinate in points
}
  
double minY(const double points[][SIZE], int numberOfPoints)
{
  int minYLoc = 0;
  for (int i = 0; i < numberOfPoints; i++) {
    if (points[i][1] < points[minYLoc][1]) {
      minYLoc = i;
    }
  }
  return points[minYLoc][1];
  // Return the code to return the minimum y-coordinate in points
}
  
double maxY(const double points[][SIZE], int numberOfPoints) 
{
  int maxYLoc = 0;
  for (int i = 0; i < numberOfPoints; i++) {
    if (points[i][1] > points[maxYLoc][1]) {
      maxYLoc = i;
    }
  }
  return points[maxYLoc][1];
  // Return the code to return the maximum y-coordinate in points
}

Rectangle2D* getRectanglePointer(const double points[][SIZE], int numberOfPoints)
{
  int maxX, maxY;
  int minX, minY;

  maxX = maxX(points, numberOfPoints);
  maxY = maxY(points, numberOfPoints);
  minX = minX(points, numberOfPoints);
  minY = minY(points, numberOfPoints);
  // Write your code to return a point to a Rectangle2D object that is the minimum bounding rectangle for the points
  // Hint: invoke minX, minY, maxX, and maxY to find the minimum x, y and maximum x, y for the bounding rectangle.
}

Rectangle2D getRectangle(const double points[][SIZE], int numberOfPoints) 
{
  // Write your code to return a Rectangle2D object that is the minimum bounding rectangle for the points
  // Hint: invoke minX, minY, maxX, and maxY to find the minimum x, y and maximum x, y for the bounding rectangle.
}

#include <iostream>
using namespace std;

int main()
{
  double points[5][2];
  cout << "Enter five points: ";
  
  for (int i = 0; i < 5; i++) {
    for (int j = 0; j < 2; j++) {
      cin >> points[i][j];
    }
  }
  // Write your code to read five points 
     
  Rectangle2D boundingRectangle = getRectangle(points, 5);   
  cout << "The bounding rectangle's center (" << boundingRectangle.getX() << ", " << 
    boundingRectangle.getY() << "), width " << boundingRectangle.getWidth() << 
	  ", height " << boundingRectangle.getHeight() << endl;

  Rectangle2D* boundingRectangleP = getRectanglePointer(points, 5);
  cout << "The bounding rectangle's center (" << boundingRectangleP->getX() << ", " <<
	  boundingRectangleP->getY() << "), width " << boundingRectangleP->getWidth() <<
	  ", height " << boundingRectangleP->getHeight() << endl;

  return 0;
}
// #include <iostream>
// #include <cmath>
// using namespace std;

// int gcd(int m , int n);
// int sumDigits(int n);
// string decimalToBinary(int value);
// int count(const string& s, char a);
// int count(const string& s, char a, int high);
// int binaryToDecimal(const string& binaryString);

// int main() {
//   string str = "1010";
//   cout << str.length() << endl;
//   cout << count(str, 'a') << endl;
//   cout << binaryToDecimal(str) << endl;
//   cout << 3/4 << endl;
//   cout << sumDigits(1) << endl;
//   cout << decimalToBinary(10) << endl;
//   int m, n;
//   cin >> m >> n;

//   cout << gcd(m, n) << endl;

//   return 0;
// }

// int gcd(int m , int n) {
//   if (m%n == 0) {
//     return n;
//   } else {
//     return gcd(n, m%n);
//   }
// }

// int sumDigits(int n) {
//   if (n/10 == 0) {
//     return n;
//   } else {
//     return n%10 + sumDigits(n/10); 
//   }
// }

// string decimalToBinary(int value) {
//   if (value == 0) {
//     return "0";
//   } else if (value == 1) {
//     return "1";
//   } else {
//     int newValue = value>> 1;
//     if (value%newValue == 0) {
//       return decimalToBinary(newValue)+"0";
//     } else {
//       return decimalToBinary(newValue)+"1";
//     }
//   }
// }

// int count(const string& s, char a){
//   if (s.length() == 0) {
//     return 0;
//   } else if (s[0] == a) {
//     return 1 + count(s.substr(1, s.length()-1), a);
//   } else {
//     return 0 + count(s.substr(1, s.length()-1), a);
//   }
// }
// int count(const string& s, char a, int high){
//   return 0;
// }
// int binaryToDecimal(const string& binaryString) {
//   if (binaryString == "" || binaryString == "0") {
//     return 0;
//   } else if (binaryString == "1") {
//     return 1;
//   } else if (binaryString[0] == '1') {
//     return pow(2, binaryString.length()-1) + binaryToDecimal(binaryString.substr(1, binaryString.length() -1));
//   } else if (binaryString[0] == '0') {
//     return binaryToDecimal(binaryString.substr(1, binaryString.length()-1));
//   } else {
//     return -1;
//   }
// }



// #include <iostream>
// #include <string>

// using namespace std;

// string decimalToBinary(int value);

// int main() {
//   int num;
//   cin >> num; 
//   cout << decimalToBinary(num) << endl;

//   return 0;
// }

// string decimalToBinary(int value) {
//   if (value == 0) {
//     return "0";
//   } else if (value == 1) {
//     return "1";
//   } else {
//     int newValue = value>> 1;
//     if (value%2 == 0) {
//       return decimalToBinary(newValue)+"0";
//     } else {
//       return decimalToBinary(newValue)+"1";
//     }
//   }
// }