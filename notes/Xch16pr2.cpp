#include <iostream>
#include <string>
#include <stdexcept>
#include <typeinfo>
using namespace std;

class HexFormatException : public runtime_error
{
public:
  HexFormatException(char ch) : runtime_error("Hex number format error")
  {
    this->ch = ch;
    // Write your code
  }

  char getCh()
  {
    return this->ch;
    // Write your code
  }

private:
  char ch;
};

// The function returns an int for a hex digit. 
// Throws HexFormatException(ch) if the hex character is invalid
int convertHexToDec(char ch)
{
  if (ch != '0' && ch != '1' && ch != '2' && ch != '3' && ch != '4' && ch != '5' && ch != '6' && ch != '7' && ch != '8' && ch != '9' && ch != 'A' && ch != 'B' && ch != 'C' && ch != 'D' && ch != 'E' && ch != 'F') {
        throw(HexFormatException(ch));
    }
    switch(ch) {
        case '0':
            return 0;
        case '1':
            return 1;
        case '2':
            return 2;
        case '3':
            return 3;
        case '4':
            return 4;
        case '5':
            return 5;
        case '6':
            return 6;
        case '7':
            return 7;
        case '8':
            return 8;
        case '9':
            return 9;
        case 'A':
            return 10;
        case 'B':
            return 11;
        case 'C':
            return 12;
        case 'D':
            return 13;
        case 'E':
            return 14;
        case 'F':
            return 15;

    }
    
    return 0;// Write your code
}

int hex2Dec(const string& hexString)
{
  int value = convertHexToDec(hexString[0]);
  for (int i = 1; i < hexString.size(); i++)
  {
    value = value * 16 + convertHexToDec(hexString[i]);
  }

  return value;
}

int main()
{
  string hexString;
  cin >> hexString;

  try
  {
    hex2Dec(hexString);
    cout << hex2Dec(hexString) << endl;
    // Write your code
  }
  catch (HexFormatException& ex)
  {
    cerr << "Not a hex number" << endl;
    // Write your code
  }

  return 0;
}