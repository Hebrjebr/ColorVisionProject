#ifndef COLOR_H
#define COLOR_H

#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

class ColorEval
{
  private:
    unsigned int rValue;
    unsigned int gValue;
    unsigned int bValue;
  public:
    ColorEval(); // Constructor Function
    // Mutators
    void SetRValue(unsigned int value);
    void SetGValue(unsigned int value);
    void SetBValue(unsigned int value);
    // Accessors
};
#endif