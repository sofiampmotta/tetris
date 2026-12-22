// #include <iostream>
//
// int main() {
//   for (int x = 0; x < 16; ++x) {
//     std::cout << ( (x << 4) & 0x0ff0) << ((x + 1) % 4 == 0 ? '\n' : ' ');
//   }
//   return 0;
// }

#include "tetromino.hpp"
#include <iostream>

void printer (unsigned mask) {
  for (int x = 0; x < 16; ++x) {
    unsigned bit = (mask >> (15 - x)) & 1u;
    std::cout << (bit ? "[ ]" : "   ") << ((x + 1) % 4 == 0 ? '\n' : '\0');
  }
}

int main() {
  for(const auto &t : TetrominoRotation){
    printer(t);
    std::cout << '\n';
  } 
  return 0;
}
