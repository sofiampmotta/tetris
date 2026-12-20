#pragma once
#include <array>

enum class Tetromino {
  I, O, T, J, L, S, Z
};

inline constexpr std::array<Tetromino, 7> Tetrominoes = {
    Tetromino::I, Tetromino::J, Tetromino::L,
    Tetromino::O, Tetromino::S, Tetromino::T, Tetromino::Z
};
