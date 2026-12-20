#include "../include/randomizer.hpp"
#include <random>

Tetromino ClassicRandomizer::next() {
  std::uniform_int_distribution<int> dist(0,6); // Tetromino is an enum class with values from 0 6
  return static_cast<Tetromino>(dist(gen_));
}
