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
  return x;
}

double Rectangle2D::getY() const 
{
  return y;
}

double Rectangle2D::getWidth() const 
{
  return width;
}

double Rectangle2D::getHeight() const 
{
  return height;
}

// MyRectangle2D getRectangle(const double points[][SIZE], int numberOfPoints);
const int SIZE = 2;

double minX(const double points[][SIZE], int numberOfPoints) 
{
  // Return the code to return the minimum y-coordinate in points
  double smallest = points[0][0];
  for (int i = 1; i < numberOfPoints; i++) {
    if (points[i][0] < smallest) {
        smallest = points[i][0];
    }
  }
  return smallest;
}
  
double maxX(const double points[][SIZE], int numberOfPoints)
{
  // Return the code to return the maximum x-coordinate in points
  double largest = points[0][0];
  for (int i = 1; i < numberOfPoints; i++) {
    if (points[i][0] > largest) {
        largest = points[i][0];
    }
  }
  return largest;
}
  
double minY(const double points[][SIZE], int numberOfPoints)
{
  // Return the code to return the minimum y-coordinate in points
  double smallest = points[0][1];
  for (int i = 1; i < numberOfPoints; i++) {
    if (points[i][1] < smallest) {
        smallest = points[i][1];
    }
  }
  return smallest;
}
  
double maxY(const double points[][SIZE], int numberOfPoints) 
{
  // Return the code to return the maximum y-coordinate in points
  double largest = points[0][1];
  for (int i = 1; i < numberOfPoints; i++) {
    if (points[i][1] > largest) {
        largest = points[i][1];
    }
  }
  return largest;
}

Rectangle2D* getRectanglePointer(const double points[][SIZE], int numberOfPoints)
{
  // Write your code to return a point to a Rectangle2D object that is the minimum bounding rectangle for the points
    double miniX, miniY, maxiX, maxiY;
    miniX= minX(points, numberOfPoints);
    miniY = minY(points, numberOfPoints);
    maxiX = maxX(points, numberOfPoints);
    maxiY = maxY(points, numberOfPoints);

    double rectangleHeight = maxiY - miniY;
    double rectangleWidth = maxiX - miniX;
    double centerX = (miniX + maxiX)/2;
    double centerY = (miniY + maxiY)/2;

    Rectangle2D* rectPointer;
    rectPointer = new Rectangle2D(centerX, centerY, rectangleWidth, rectangleHeight);
    return rectPointer;

  // Hint: invoke minX, minY, maxX, and maxY to find the minimum x, y and maximum x, y for the bounding rectangle.
}

Rectangle2D getRectangle(const double points[][SIZE], int numberOfPoints) 
{
  // Write your code to return a Rectangle2D object that is the minimum bounding rectangle for the points
    double miniX, miniY, maxiX, maxiY;
    miniX= minX(points, numberOfPoints);
    miniY = minY(points, numberOfPoints);
    maxiX = maxX(points, numberOfPoints);
    maxiY = maxY(points, numberOfPoints);

    double rectangleHeight = maxiY - miniY;
    double rectangleWidth = maxiX - miniX;
    double centerX = (miniX + maxiX)/2;
    double centerY = (miniY + maxiY)/2;

    Rectangle2D rectObject(centerX, centerY, rectangleWidth, rectangleHeight);
    return rectObject;
  // Hint: invoke minX, minY, maxX, and maxY to find the minimum x, y and maximum x, y for the bounding rectangle.
}

#include <iostream>
using namespace std;

int main()
{
  double points[5][2];
  cout << "Enter five points: ";
  for (int i = 0; i < 5;  i++) {
    cin >> points[i][0] >> points[i][1];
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