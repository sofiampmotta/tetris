#include "randomizer.hpp"
#include "tetromino.hpp"
#include <algorithm>
#include <cstddef>
#include <deque>

Tetromino ClassicRandomizer::next() {
  std::uniform_int_distribution<std::size_t> roll1(0, 7);
  std::uniform_int_distribution<std::size_t> roll2(0, 6);

  size_t i = roll1(gen_);
  if (i == 7 || i == prevIndex_){
    i = roll2(gen_);
  }
  prevIndex_ = i;
  return Tetrominoes.at(i);
}

void GuidelineRandomizer::fillBag() {
  auto currBag = Tetrominoes;
  std::ranges::shuffle(currBag, gen_);
  for (Tetromino t : currBag) {
    bag_.push(t);
  }
}

Tetromino GuidelineRandomizer::next() {
  if (bag_.empty()) {
    fillBag();
  }
  Tetromino nextPiece = bag_.front();
  bag_.pop();
  return nextPiece;
}

GrandmasterRandomizer::GrandmasterRandomizer() {
  std::uniform_int_distribution<int> dist(0, 3);

  Tetromino first;
  do {
    first = Tetrominoes.at(dist(gen_));
  } while (first == Tetromino::Z || first == Tetromino::S ||
           first == Tetromino::O);

  hist_.push_back(first);
  hist_.push_back(Tetromino::Z);
  hist_.push_back(Tetromino::S);
  hist_.push_back(Tetromino::S);

  for (std::size_t t = 0; t < pool_.size(); ++t) {
    pool_.at(t) = Tetrominoes.at(t % Tetrominoes.size());
  }
  for (Tetromino t : Tetrominoes) {
    recent_.push_back(t);
  }
}

static bool inHistory(Tetromino t, const std::deque<Tetromino> &hist) {
  return std::ranges::find(hist, t) != hist.end();
}

Tetromino GrandmasterRandomizer::next() {
  std::uniform_int_distribution<std::size_t> dist(0, pool_.size() - 1);
  Tetromino nextPiece;
  std::size_t index{0};
  for (std::size_t tries = 0; true; ++tries) {
    index = dist(gen_);
    nextPiece = pool_.at(index);
    if (!inHistory(nextPiece, hist_) || tries == 5) {
      break; // Accept after the sixth attempt.
    }
    pool_.at(index) = recent_.front();
  }

  std::erase(recent_, nextPiece);
  recent_.push_back(nextPiece);

  pool_.at(index) = recent_.front();

  hist_.push_back(nextPiece);
  hist_.pop_front();
  
  return nextPiece;
}
