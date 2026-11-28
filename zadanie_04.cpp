//https://www.codewars.com/kata/5601409514fc93442500010b/train/cpp

#include <vector>

bool betterThanAverage(std::vector<int> classPoints, int yourPoints) {
  int max_points = 0;
  for ( int x : classPoints){
    max_points += x;
  }
  max_points += yourPoints;
  float avg;
  avg = max_points /(classPoints.size()+1);
  return yourPoints > avg;
}
