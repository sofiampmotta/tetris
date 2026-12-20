#pragma once
#include "tetromino.hpp"
#include <queue>
#include <random>

class Randomizer {
  public:
    virtual ~Randomizer() = default;
    virtual Tetromino next() = 0;
  protected:
    Randomizer() : gen_(std::random_device{}()) {} // Constructor, seeds randomizer
    std::mt19937 gen_;
};

class GrandmasterRandomizer : public Randomizer {
  public:
    Tetromino next() override;
};

class ClassicRandomizer : public Randomizer {
  public:
    Tetromino next() override;
};

class GuidelineRandomizer : public Randomizer {
  public:
    Tetromino next() override;
  private:
    std::queue<Tetromino> bag_;
    void fillBag();
};
