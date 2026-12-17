// Search for "WRITE YOUR CODE" to complete this program
#include <sstream>
#include <cmath>
#include <string>
#include <iostream>
using namespace std;

class Complex
{
public:
  Complex();
  Complex(double a, double b);
  Complex(double a);
  double getRealPart() const;
  double getImaginaryPart() const;
  Complex add(const Complex& secondComplex) const;
  Complex subtract(const Complex& secondComplex) const;
  Complex multiply(const Complex& secondComplex) const;
  Complex divide(const Complex& secondComplex) const;
  double abs() const;
  string toString() const;

  Complex& operator+=(Complex& secondComplex);
  Complex& operator-=(Complex& secondComplex);
  Complex& operator*=(Complex& secondComplex);
  Complex& operator/=(Complex& secondComplex);

  double& operator[](const int&  index);

  Complex& operator++(); // Prefix ++
  Complex& operator--(); // Prefix --

  Complex operator++(int dummy); // Postfix ++
  Complex operator--(int dummy); // Postfix --

  Complex operator+(); // Unary +  
  Complex operator-(); // Unary - 

  friend ostream& operator<<(ostream& stream, const Complex& complex);
  friend istream& operator >> (istream& stream, Complex& complex);

private:
  double a;
  double b;
};

// Non-member operator functions
string removeFollowingZeroes(string cmplxNum);
Complex operator+(const Complex& c1, const Complex& c2);
Complex operator-(const Complex& c1, const Complex& c2);
Complex operator*(const Complex& c1, const Complex& c2);
Complex operator/(const Complex& c1, const Complex& c2);

bool operator<(const Complex& c1, const Complex& c2);
bool operator<=(const Complex& c1, const Complex& c2);
bool operator==(const Complex& c1, const Complex& c2);
bool operator!=(const Complex& c1, const Complex& c2);
bool operator>(const Complex& c1, const Complex& c2);
bool operator>=(const Complex& c1, const Complex& c2);


// WRITE YOUR CODE to implement the Complex class here
Complex::Complex() {
    this->a = 0;
    this->b = 0;
}
Complex::Complex(double a, double b) {
    this->a = a;
    this->b = b;
}
Complex::Complex(double a) {
    this->a = a;
    this->b = 0;
}
double Complex::getRealPart() const {
    return this->a;
}
double Complex::getImaginaryPart() const {
    return this->b;
}
Complex Complex::add(const Complex& secondComplex) const {
    Complex temp;
    temp.a = this->a + secondComplex.a;
    temp.b = this->b + secondComplex.b;
    return temp;
}
Complex Complex::subtract(const Complex& secondComplex) const {
    Complex temp;
    temp.a = this->a - secondComplex.a;
    temp.b = this->b - secondComplex.b;
    return temp;
}
Complex Complex::multiply(const Complex& secondComplex) const {
    Complex temp;
    temp.a = (this->a*secondComplex.a) - (this->b*secondComplex.b);
    temp.b = (this->b*secondComplex.a) + (this->a*secondComplex.b);
    return temp;
}
Complex Complex::divide(const Complex& secondComplex) const {
    Complex temp;
    temp.a = ((this->a*secondComplex.a) + (this->b*secondComplex.b))/(pow(secondComplex.a, 2)+pow(secondComplex.b, 2));
    temp.b = ((this->b*secondComplex.a) - (this->a*secondComplex.b))/(pow(secondComplex.a, 2)+pow(secondComplex.b, 2));
    return temp;
}
double Complex::abs() const {
    return sqrt(pow(this->a, 2)+pow(this->b, 2));
}
string Complex::toString() const {
    if (this->a == 0 && this->b != 0) {
        double temp = this->b;
        string str = removeFollowingZeroes(to_string(temp));
        return str+"i";
    } else if (this->a != 0 && this->b == 0) {
        double temp = this->a;
        return removeFollowingZeroes(to_string(temp));
    } else if (this->a == 0  && this->b == 0) {
        return "0";
    } else if (this->b > 0) {
        double temp1 = this->a, temp2 = this->b;
        string str1, str2;
        str1 = removeFollowingZeroes(to_string(temp1));
        str2 = removeFollowingZeroes(to_string(temp2));
        return str1+" + "+str2+"i";
    } else {
        string str1, str2;
        double temp1 = this->a, temp2 = -(this->b);
        str1 = removeFollowingZeroes(to_string(temp1));
        str2 = removeFollowingZeroes(to_string(temp2));
        return str1+" - "+str2+"i";
    }
}

Complex& Complex::operator+=(Complex& secondComplex) {
    *this = this->add(secondComplex);
    return *this;
}
Complex& Complex::operator-=(Complex& secondComplex) {
    *this = this->subtract(secondComplex);
    return *this;
}
Complex& Complex::operator*=(Complex& secondComplex){
    *this = this->multiply(secondComplex);
    return *this;
}
Complex& Complex::operator/=(Complex& secondComplex) {
    *this = this->divide(secondComplex);
    return *this;
}

double& Complex::operator[](const int&  index) {
    if (index >= 0 && index <= 1) {
        if (index == 0) {
            return this->a;
        } else {
            return this->b;
        }
    } else {
        cout << "Did not enter a valid index, returning real number: " << endl;
        return this->a;
    }
}

Complex& Complex::operator++() {
    ++this->a;
    return *this;
} // Prefix ++
Complex& Complex::operator--() {
    --this->a;
    return *this;
} // Prefix --

Complex Complex::operator++(int dummy) {
    Complex temp = *this;
    this->a++;
    return temp;
} // Postfix ++
Complex Complex::operator--(int dummy) {
    Complex temp = *this;
    this->a--;
    return temp;
} // Postfix --

Complex Complex::operator+() {
    return *this;
} // Unary +  
Complex Complex::operator-() {
    this->a = -a;
    this->b = -b;
    return *this;
} // Unary - 

ostream& operator<<(ostream& stream, const Complex& complex) {
    stream << complex.toString();
    return stream;
}
istream& operator>>(istream& stream, Complex& complex) {
    stream >> complex.a >> complex.b;
    return stream;
}


int main()
{
  Complex number1;
  cout << "Enter the first complex number: ";
  cin >> number1;

  Complex number2;
  cout << "Enter the second complex number: ";
  cin >> number2;

  cout << "(" << number1 << ")" << " + " << "(" << number2
    << ") = " << (number1 + number2) << endl;
  cout << "(" << number1 << ")" << " - " << "(" << number2
    << ") = " << (number1 - number2) << endl;
  cout << "(" << number1 << ")" << " * " << "(" << number2
    << ") = " << (number1 * number2) << endl;
  cout << "(" << number1 << ")" << " / " << "(" << number2
    << ") = " << (number1 / number2) << endl;
  cout << "|" << number1 << "|" << " = " << number1.abs() << endl;
  cout << "|" << number2 << "|" << " = " << number2.abs() << endl;

  number1[0] = 3.4;
  cout << number1++ << endl;
  cout << ++number2 << endl;
  cout << (3 + number2) << endl; //doesn't work
  cout << (number2 += number1) << endl;
  cout << (number2 *= number1) << endl;

  number1 = number2;
  cout << number1 << endl;
  cout << number2 << endl;

  cout << (number1 < number2) << endl;
  cout << (number1 <= number2) << endl;
  cout << (number1 == number2) << endl;
  cout << (number1 != number2) << endl;
  cout << (number1 > number2) << endl;
  cout << (number1 >= number2) << endl;

  return 0;
}

string removeFollowingZeroes(string cmplxNum) {
    if (cmplxNum[cmplxNum.length()-1] == '0') {
        for (int i = cmplxNum.length()-1; i > 0; i--) {
            if (cmplxNum[i] != '0' && cmplxNum[i] != '.') {
                break;
            }
            cmplxNum.erase(i);
        }
    }
    return cmplxNum;
}


Complex operator+(const Complex& c1, const Complex& c2) {
    Complex temp;
    temp = c1.add(c2);
    return temp;
}
Complex operator-(const Complex& c1, const Complex& c2) {
    Complex temp;
    temp = c1.subtract(c2);
    return temp;
}
Complex operator*(const Complex& c1, const Complex& c2) {
    Complex temp;
    temp = c1.multiply(c2);
    return temp;
}
Complex operator/(const Complex& c1, const Complex& c2) {
    Complex temp;
    temp = c1.divide(c2);
    return temp;
}

bool operator<(const Complex& c1, const Complex& c2) {
    return c1.abs()<c2.abs();
}
bool operator<=(const Complex& c1, const Complex& c2) {
    return c1.abs() <= c2.abs();
}
bool operator==(const Complex& c1, const Complex& c2) {
    return c1.abs() == c2.abs();
}
bool operator!=(const Complex& c1, const Complex& c2) {
    return c1.abs() != c2.abs();
}
bool operator>(const Complex& c1, const Complex& c2) {
    return c1.abs() > c2.abs();
}
bool operator>=(const Complex& c1, const Complex& c2) {
    return c1.abs() >= c2.abs(); 
}