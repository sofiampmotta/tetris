#include "tetromino.hpp"
#include "randomizer.hpp"
#include <iostream>

int main(){
  GrandmasterRandomizer tgmrand;
  ClassicRandomizer classic;
  GuidelineRandomizer guideline;
  Randomizer& myRandomizer = classic;
  for(int j = 0; j < 20; ++j){
    for(int t = 0; t < 20; ++t){
      char next = toChar(myRandomizer.next());
      std::cout << next << ' ';
    } 
    std::cout << '\n';
  }
}
