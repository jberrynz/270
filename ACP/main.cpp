#include <iostream>
using namespace std;

#define SUCCESS 0
#define ERROR 1

void SecondsSinceMidnight(int hour, int minutes, bool is_am){
  
  int seconds = 0;
  // get valid time value
  if(hour < 1 || hour >12){
    cout << "Expected hours between 1 and 12, but was " << hour << endl;
    // return ERROR;
  }

  if(minutes <0 || minutes >59){
    cout << "Expected minutes between 0 and 59, but was " << minutes << endl;
    // return ERROR;
  }

  seconds = 60 * 60 * hour;
  seconds = seconds + 60 * minutes;

  if(!is_am){
    seconds = seconds + 60*60*12;
  }

  // output: 1:02(am) is 3720 seconds since midnight.
  
  // output of hour
  cout << hour << ":";
  
  // output of minutes
  if(minutes<10){
    cout << "0";
  }

  cout << minutes << "(";
  
  if(!is_am){
    cout << "pm"; 
  }else{
    cout << "am";
  }
  cout << ") is " << seconds << " seconds since midnight." << endl;

}

int main(void) {
  // "1:02pm"
  int hour = 1;
  int minutes = 2;

  // true means am, false means pm
  bool is_am = false;

  SecondsSinceMidnight(hour, minutes, is_am);
  SecondsSinceMidnight(1,2, false);

  return SUCCESS;
}
