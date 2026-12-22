#pragma once
#include <array>

enum class Tetromino { I, Z, S, J, L, O, T };

inline constexpr std::array<Tetromino, 7> Tetrominoes = {
    Tetromino::I, Tetromino::Z, Tetromino::S, Tetromino::J,
    Tetromino::L, Tetromino::O, Tetromino::T
};

char toChar(Tetromino t);
