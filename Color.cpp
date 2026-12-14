#include <iostream>
#include <vector>
#include <string>
#include "Color.h"
using namespace std;

string blindType;

Color::Color(string s_blindness)
{
  blindType = s_blindness;
  
}

string Color::getBlindessType()
{
  return blindType;
}
