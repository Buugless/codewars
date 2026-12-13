https://www.codewars.com/kata/5356ad2cbb858025d800111d/train/cpp

#include <vector>
#include <string>
#include <iostream>
#include <cctype>
std::vector<std::string> capMe(const std::vector<std::string>& strings) {
  int i=0;
  std::vector<std::string> up;
  std::string slowo;
  for (std::string text : strings){
    for (char &x : text){
      if ( i == 0){
        x = std::toupper(static_cast<unsigned char>(x));
        slowo += x;
        i++;
      }
      else{
        x = std::tolower(static_cast<unsigned char>(x));
        slowo += x;
      }
     }
    i = 0;
    
    up.push_back(slowo);
    slowo="";
  }
  return up;
}
