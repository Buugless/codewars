https://www.codewars.com/kata/5b190aa7803388ec97000054/train/cpp

#include <vector>
#include <algorithm>
int tram(int stops, const std::vector<int>& a, const std::vector<int>& b) {
  int capacity = 0;
  int n= 0;
  int current_passengers = 0;
  while(n < stops){
    current_passengers -= a[n];
    current_passengers += b[n];
    n++;
    capacity = std::max(capacity,current_passengers);
    
  }
  return capacity;
}
