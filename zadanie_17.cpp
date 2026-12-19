https://www.codewars.com/kata/58356a94f8358058f30004b5/train/cpp

#include <string>

std::string flyBy(std::string lamp, std::string drone){
  std::string lamps;
  while(lamps.size() < drone.size()){
    lamps += "o";
  }
  while(lamps.size() < lamp.size()){
    lamps += "x";
  }  
  
  return lamps;
}
