//https://www.codewars.com/kata/56cd44e1aa4ac7879200010b/train/cpp

#include <string>
#include <cctype>

bool is_uppercase(const std::string &s) {
   for (char x : s){
     if (x == toupper(x)){
       continue;
     }
     else{
       return false;
     }
   }
  return true;
}
