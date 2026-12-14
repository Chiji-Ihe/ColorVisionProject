#include <iostream>
#include <vector>
#include <string>
#include "Color.h"
#include<fstream>

using namespace std;


int color;
//prototype functions
int protanomalyTest(string& a);
int tritanomalyTest(string& a);


//ColorVision 2

int main()
{
    
    string colors[5] = {"Red", "Green", "Blue", "Yellow", "Violet"};
    vector <string> inputColors;
    string inputColor;
    string blindType;

    ifstream inFS("Colors.txt");

  cout << "What color blindness type would you like to test for?(protanomaly, tritanomaly)" << endl;
   
  cin >> blindType;
  
    
    while(getline(inFS, inputColor))
    {
      inputColors.push_back(inputColor);
      
    }
 
  if(blindType == "protanomaly")
  {
    for(string x: colors)
    {
      if(x == "Red")
      {
        cout << "The color " << x <<" will be difficult for the someone with tritanamoly to distinguish" << endl;
        
      }

      else if(x == "Green")
      {
        cout << "The color " << x <<" will be difficult for the someone with tritanamoly to distinguish" << endl;

      }
 
  }  
    
   if (blindType == "tritanomaly") 
   {

    for(string x: colors)
    {
      if(x == "Blue")
      {
        cout << "The color " << x <<" will be difficult for the someone with tritanamoly to distinguish" << endl;
        
      }

      else if(x == "Yellow")
      {
        cout << "The color " << x <<" will be difficult for the someone with tritanamoly to distinguish" << endl;

      }
      

    }
    
   }
   
    //Make a function that will test chosen colors against chosen blindness type

    //Return text stating whether or not the chosen set of colors would be difficult for someone with set color blindess to see
   
    
    
  return 0;
}
}







