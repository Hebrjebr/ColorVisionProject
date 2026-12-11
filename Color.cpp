#include <iostream>
#include <string>
#include <vector>
#include <fstream>

#include "Color.h"

using namespace std;

ColorEval::ColorEval()
{
  // Set default values
  rValue = 0;
  gValue = 0;
  bValue = 0;
}

// Mutators
void SetRValue(unsigned int value)
{
  rValue = value;
}
void SetGValue(unsigned int value)
{
  gValue = value;
}
void SetBValue(unsigned int value)
{
  bValue = value;
}