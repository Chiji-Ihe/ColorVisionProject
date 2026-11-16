#include <iostream>
#include <vector>
#include <string>
#include<fstream>

using namespace std;

int RGB;
int color;
//prototype functions
int protanomalyTest(string& a, string& b);

int main()
{
    vector<string> colors;
    string color;
    string color2;
    
 
    //Select color blindness type
    cout << "Choose 2 colors(red, green, blue, yellow, violet): " << endl;
    cin >> color;
    cin >> color2;
    if(protanomalyTest(color, color2) == 1)
    {
      cout << "This color combination includes red or green, which will be difficult for the someone with Protanamoly to distinguish" << endl;
    }
    else if(protanomalyTest(color, color2) == 2)
    {
      cout << "This color combination will be safe for people with protanamoly" << endl;
    }
   
    //Make a function that will test chosen colors against chosen blindness type

    //Return text stating whether or not the chosen set of colors would be difficult for someone with set color blindess to see
   
    
    
  return 0;
}

int protanomalyTest(string& color, string& color2)
{
  string combo = color + color2;
  if((color == "Red" || color == "red" || color == "Green" || color == "green") || (color2 == "Red" || color2 == "red" || color2 == "Green" || color2 == "green" ))
  {
    return 1;
  }

  else
  {
    return 2;
  }
  return 0;
}
