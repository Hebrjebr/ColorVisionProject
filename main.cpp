// Name: Ian Phurchpean
// LAST MODIFIED: 11 December 2026

#include <iostream>
#include <vector>
#include <fstream>
#include <string>

using namespace std;

struct Color{
  int rAmount;
  int gAmount;
  int bAmount;
};

struct Eval{
  Color one;
  Color two;
  string verdict;
};

int rangeCheck(int number);
int positive(int& difference);
Color loadColor(int& load, int save, vector<Color> colorList,
vector<string> nameList, Color& color);

int main()
{
  vector<int> colorOne;
  vector<int> colorTwo;
  int difference[3];

  bool isDone;
  int save;
  Color color;
  Eval current;
  vector<Color> colorList;
  vector<string> nameList;
  vector<Eval> evalList;
  ofstream outputFile;
  string name;
  char load = 'N';

  // Begin asking for input
  cout << "Welcome to the Fantastically Useful Color Komparator!" << endl;
  cout << "This is a program that can accept two different colors, and then compare them to help users that may have colorblindness.\n" << endl;

  while (!isDone)
  {
    cout << "Please enter a number from 1 to 4 to browse different options:" << endl;
    cout << "1: Enter colors\n2: Evaluate Colors\n3:View Information\n4: Show Bingus\n5: Quit Program\n";
    cout << "Enter Here: ";
    cin >> mainMenu;
    switch (mainMenu)
    {
      case 1: // Enter Colors
        break;
      case 2: // Evaluate Colors
        int colorChoice[2];
        if (colorList.size() < 2)
        {
          cout << "\nI'm sorry. You do not have enough colors to evaluate from the menu.\n"
          cout << "Please select Option 1 to begin entering colors into the program." << endl;
        }
        else 
        {
          cout << "Please enter a value corresponding to a different color on this list: " << endl;
          for (int i : colorList.size())
          {
            cout << "Color " << i << ": " << color.rAmount << " " << color.gAmount << " " << color.bAmount << endl;
          }
          cout << "Enter here: "
          cin >> colorChoice[0];
          evalList.push_back(color);
        }
        break;
      case 3: // View Information
        Information();
        break;
      case 4: // Show Bingus
        string bingus;
        fstream file("bingus", ios::in);
        if (!file.is_open())
        {
          cerr << "Error: Could not open file!" << endl;
        }
        else
        {
          while (getline(file, bingus))
          {
            cout << bingus << endl;
          }
        }
        file.close();
        cout << "bingus.\n\n" << endl
        break;
      case 5: // Quit Program
        cout << "Have a great rest of your day!" << endl;
        isDone = true;
        return 0;
        break;
      default: // Default to Color Add
        mainMenu = 1;
        break;
    }
  }

  return 0;
  
}
