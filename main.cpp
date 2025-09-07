#include <iostream>

int main(){
  while(1 != 0){
    std::string strInput;
    std::cout << "Enter number to turn into binary\n";
    if(strInput.length() == 1 && strInput[0] == 'q'){
      break;
    }
    std::getline(std::cin, strInput);
    std::string output;
    int intInput = std::stoi(strInput);
    int quotient = intInput;
    int remainder = 0;
    while(quotient != 0){
      int currQuotient = quotient;
      quotient = currQuotient / 2;
      remainder = currQuotient % 2;
      std::string strRemainder = std::to_string(remainder);
      output.push_back(strRemainder[0]);
      std::cout << quotient << " ";
    }

    for(int i = output.size(); i > -1; i--){
      std::cout << output[i];
    } 
  }
  return 0;
}