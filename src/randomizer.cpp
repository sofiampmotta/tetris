#include "../include/randomizer.hpp"
#include "../include/tetromino.hpp"
#include <algorithm>
#include <random>

Tetromino ClassicRandomizer::next() {
  std::uniform_int_distribution<int> dist(0,6); // Tetromino is an enum class with values from 0 6
  return Tetrominoes.at(dist(gen_));
}

void GuidelineRandomizer::fillBag() {
  auto currBag = Tetrominoes; // Tetrominoes is an array containing all tetrominoes
  std::shuffle(currBag.begin(), currBag.end(), gen_);
  for (Tetromino t : currBag){
    bag_.push(t);
  }
}

Tetromino GuidelineRandomizer::next() {
  if (bag_.empty()) fillBag();
  Tetromino nextPiece = bag_.front();
  bag_.pop(); 
  return nextPiece;
}

