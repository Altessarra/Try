#include <iostream>
#include <string>
using namespace std;

int main ()
{
  string mc;

  cout << "Enter Marital Code: ";
  cin >> mc;

  if (mc == "MA" || mc == "ma")
  {
    cout << "Marital Description: Married";
  }
  else if (mc == "SG" || mc == "sg")
  {
    cout << "Marital Description: Single";
  }
  else if (mc == "DV" || mc == "dv")
  { 
    cout << "Marital Description: Divorced";
  }
  else if (mc == "WD" || mc == "wd")
  {
    cout << "Marital Description: Widowed";
  }
  else
  {
    cout << "No Assigned Marital Description";
  }
 
  return 0;
}