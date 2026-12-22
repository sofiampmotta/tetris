#pragma once
#include "tetromino.hpp"
#include <array>
#include <cstddef>
#include <deque>
#include <queue>
#include <random>

class Randomizer {
public:
  virtual ~Randomizer() = default;
  virtual Tetromino next() = 0;

protected:
  Randomizer()
      : gen_(std::random_device{}()) {} // Constructor, seeds randomizer
  std::mt19937 gen_;
};

class GrandmasterRandomizer : public Randomizer {
public:
  GrandmasterRandomizer();
  Tetromino next() override;

private:
  std::array<Tetromino, 35> pool_;
  std::deque<Tetromino> recent_;
  std::deque<Tetromino> hist_;
};

class ClassicRandomizer : public Randomizer {
public:
  Tetromino next() override;
private:
  size_t prevIndex_{7};
};

class GuidelineRandomizer : public Randomizer {
public:
  Tetromino next() override;

private:
  std::queue<Tetromino> bag_;
  void fillBag();
};
