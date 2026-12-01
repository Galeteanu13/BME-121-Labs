#include "date.h"

int main() {
  int day, month, year, daysBefore;
  cout << "About to do a flight reservation period computation ... " << endl;
  cout << "Please enter all dates in this format: year month day\n"
  << "(three numbers separated by spaces)." << endl;
  // Prompt for and read input
  cout << "\nWhat is the date of the flight? ";
  cin>>year>>month>>day;
  Date flightDay(year, month, day);
  cout << "The date read was ";
  flightDay.print();
  // Echo back the input using one of the member functions of Date class
  cout << endl;
  cout << "How many days earlier must the ticket be bought? ";
  // User types "N"
  flightDay.howManyBackup();
  cout << flightDay.numberOfDays << " day(s) advance purchase ..." << endl; // <N> comes from cin
  cout << "You must buy the ticket on or before ";
  // Echo back date using one of the member functions of Date class
  flightDay.backup();
  flightDay.print();
  cout << endl;


  return 0;
}
