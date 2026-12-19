https://www.codewars.com/kata/51f2b4448cadf20ed0000386/train/cpp

std::string replaceAll(std::string str) {
  std::string url;
  for (char c : str){
    if ( c == '#'){
      return url;
    }
    url += c;
  }
  return url;  
}
