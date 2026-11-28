// https://www.codewars.com/kata/576b93db1129fcf2200001e6/train/cpp
#include<vector>
using namespace std;

int sum(vector<int> numbers)
{
  if (numbers.size()<=1){
      return 0;
    }
  int wynik = 0;
  int min = numbers[0],max = numbers[0];
  for (int x : numbers){
    if (min > x){
      min = x;
    }
    else if ( max < x){
      max = x;
    }
    else{}
    wynik += x;
  }
  wynik = wynik - max - min;
  return wynik;
}
