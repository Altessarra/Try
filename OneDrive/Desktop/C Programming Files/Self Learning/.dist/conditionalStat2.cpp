#include <iostream>
#include <string>
using namespace std;

int main ()
{
  string cusName, orderCode;
  string programmer = "CHRIS JOHN ALBERT C. BAGACINA";
  int quantity; 
  double price = 0, totalAmount = 0;

  cout << "\nMNK CHK CO.\n";
  cout << "PASIG\n\n" << endl;

  cout << "CUSTOMER NAME:  ";
  cin >> cusName;

  cout << "ORDER CODE:  ";
  cin >> orderCode;

  if (orderCode == "HA" || orderCode == "ha")
  {
    cout << "ORDER DESCRIPTION: HAMBURGER\n";
    price = 65.00;
  }
  else if (orderCode == "FR" || orderCode == "fr")
  {
    cout << "ORDER DESCRIPTION: FRIES\n";
    price = 75.00;
  }
  else if (orderCode == "CH" || orderCode == "ch")
  {
    cout << "ORDER DESCRIPTION: CHEESEBURGER\n";
    price = 95.00;
  }
  else if (orderCode == "CK" || orderCode == "ck")
  {
    cout << "ORDER DESCRIPTION: CHICKEN\n";
    price = 99.00;
  }
  else if (orderCode == "SP" || orderCode == "sp")
  {
    cout << "ORDER DESCRIPTION: SPAGHETTI\n";
    price = 70.00;
  }
  else
  {
    cout << "No Description Available\n";
  }

  cout << "PRICE:  " << price << ".00" << endl;

  cout << "QUANTITY:  ";
  cin >> quantity;

  totalAmount = price * quantity;
  cout << "TOTAL AMOUNT:  " << totalAmount << "0.00" << endl;
  
  cout << "\n\nPROGRAMMER'S NAME: " << programmer;
  
  return 0;
}