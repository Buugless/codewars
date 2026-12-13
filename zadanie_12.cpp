https://www.codewars.com/kata/586a1af1c66d18ad81000134/train/cpp

#include <array>
#include <algorithm>

using namespace std;

string getLastName(string name)
{
  transform(name.begin(), name.end(), name.begin(), ::toupper);
  if (name.length() >= 5) return name.substr(0,5);
  return name.append(5-name.length(), '9'); 
}

string getMonthM(string month)
{
  if (month == "Jan") return "01";
  else if (month == "Feb") return "02" ;
  else if (month == "Mar") return "03";
  else if (month == "Apr") return "04";
  else if (month == "May") return "05";
  else if (month == "Jun") return "06";
  else if (month == "Jul") return "07";
  else if (month == "Aug") return "08";
  else if (month == "Sep") return "09";
  else if (month == "Oct") return "10";
  else if (month == "Nov") return "11";
  else return "12";
}

string getMonthF(string month)
{
  if (month == "Jan") return "51";
  else if (month == "Feb") return "52" ;
  else if (month == "Mar") return "53";
  else if (month == "Apr") return "54";
  else if (month == "May") return "55";
  else if (month == "Jun") return "56";
  else if (month == "Jul") return "57";
  else if (month == "Aug") return "58";
  else if (month == "Sep") return "59";
  else if (month == "Oct") return "60";
  else if (month == "Nov") return "61";
  else return "62";
}

string getDate(string date, string mf)
{
  string year = date.substr(date.length()-2);
  string day = date.substr(0,2);
  string month;
  if (mf == "M") month = getMonthM(date.substr(3,3));
  else month = getMonthF(date.substr(3,3));
  return year[0]+month+day+year[1];
}

string driver(array<string, 5> data)
{
    string lastName = getLastName(data[2]);
    char firstI = data[0][0];
    char middleI = data[1] == "" ? '9' : data[1][0];
    string date = getDate(data[3], data[4]);
    return lastName + date + firstI + middleI + "9AA";
}
