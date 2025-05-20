#include <iostream>
using namespace std;

int main()
{
  string unitOwn, unitNumb;
  float tmp, md, eb, wb, ib;       
  //tmp = Total Monthly Payment; md = Monthly Dues; eb = Electric Bill; wb = Water Bill; ib = Internet Bill

  cout << "AMAIA Residences\n";
  cout << "Sta. Mesa Manila\n";
  cout << "Monthly Billings\n" << endl;

  cout << "Unit Number: ";
  cin >> unitNumb;
  cout << "Unit Owner: ";
  cin >> unitOwn;

  cout << "Monthly dues: ";
  cin >> md;
  cout << "Electric Bill: ";
  cin >> eb;
  cout << "Water Bill: ";
  cin >> wb;
  cout << "Internet Bill: ";
  cin >> ib;

  tmp = md + eb + wb +ib;
  cout << "Total Monthly Payment: " << tmp << endl;
  
  cout << "\nPrepared by: Chris John Albert C. Bagacina";
  return 0;
}
