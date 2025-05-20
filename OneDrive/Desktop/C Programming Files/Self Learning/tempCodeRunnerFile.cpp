#include <iostream>
using namespace std;

void header;
void info;
void bills;
void totalDue;

int main()
{
  string unitOwn, unitNumb;
  float tmp, md, eb, wb, ib;       
  //tmp = Total Monthly Payment; md = Monthly Dues; eb = Electric Bill; wb = Water Bill; ib = Internet Bill

  void header;
  void info;
  void bills;
  do()
  {
    tmp = md + eb + wb +ib;
    cout << "Total Monthly Payment: " << tmp << endl;
  }
  while
  {
    cout << "\nPrepared by: Chris John Albert C. Bagacina" << endl;

    system("pause");
  }

  return 0;
}

void header()
{
  cout << "AMAIA Residences\n";
  cout << "Sta. Mesa Manila\n";
  cout << "Monthly Billings\n" << endl;
}

void info()
{
  cout << "Unit Number: ";
  cin >> unitNumb;

  cout << "Unit Owner: ";
  cin.ignore();
  getline(cin, unitOwn);
}

void bills;
{
  cout << "Monthly dues: ";
  cin >> md;
  cout << "Electric Bill: ";
  cin >> eb;
  cout << "Water Bill: ";
  cin >> wb;
  cout << "Internet Bill: ";
  cin >> ib;
}