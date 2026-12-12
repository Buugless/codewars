https://www.codewars.com/kata/59a96d71dbe3b06c0200009c/train/cpp

#include <string>

std::string generate_shape(unsigned n)
{
  std::string square="";
  for (int i=0;i<n;i++){
    for (int j=0;j<n;j++){
      square += "+";
    }
    if (i + 1 < n) {
      square += '\n';
    }
  }
  return square;
}
