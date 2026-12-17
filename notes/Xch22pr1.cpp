// Search for "WRITE YOUR CODE" to complete this program
#include <iostream>
#include <vector>
#include <string>
using namespace std;

template<typename ElementType, typename ContainerType>
ElementType maxElement(const ContainerType& container)
{  
    ElementType max = container[0];
    auto p1 = container.begin();
    while (p1 != container.end()) {
        if (*p1 > max) {
            max = *p1;
        }
        p1++;
    }
    return max;
    
  // WRITE YOUR CODE
}

template<typename ElementType, typename ContainerType>
ElementType minElement(const ContainerType& container)
{
    ElementType min = container[0];
    auto p1 = container.begin();
    while (p1 != container.end()) {
        if (*p1 < min) {
            min = *p1;
        }
        p1++;
    }
    return min;
  // WRITE YOUR CODE
}

int main()
{
  vector<string> stringVector{"red", "green", "blue", "yellow", "orange", "purple", "gray", "white"};
  cout << "The maximum string is " <<
    (maxElement<string, vector<string>>(stringVector)) << endl;

  vector<int> intVector(8);
  cout << "Enter eight integers: ";
  for (unsigned i = 0; i < 8; i++)
    cin >> intVector[i];
  cout << "The maximum int is " <<
    (maxElement<int, vector<int>>(intVector)) << endl;
  cout << "The minimum int is " <<
    (minElement<int, vector<int>>(intVector)) << endl;

  return 0;
}