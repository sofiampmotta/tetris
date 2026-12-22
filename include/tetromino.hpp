#pragma once
#include <array>
#include <cstddef>
#include <cstdint>

enum class Tetromino { I, Z, S, J, L, O, T };

inline constexpr std::array<Tetromino, 7> Tetrominoes = {
    Tetromino::I, Tetromino::Z, Tetromino::S, Tetromino::J,
    Tetromino::L, Tetromino::O, Tetromino::T
};

char toChar(Tetromino t);

inline constexpr std::array<std::uint16_t, 28> TetrominoShape = {
// I
0x0F00, 0x2222, 0x00F0, 0x4444,
// Z
0xC600, 0x2640, 0x0C60, 0x4C80,
// S
0x6C00, 0x4620, 0x06C0, 0x8C40,
// J
0x8E00, 0x6440, 0x0E20, 0x44C0,
// L
0x2E00, 0x4460, 0x0E80, 0xC440,
// O
0x6600, 0x6600, 0x6600, 0x6600,
// T
0x4E00, 0x4640, 0x0E40, 0x4C40
};

class TetrisPiece {
  public:
    Tetromino type;
    std::uint16_t shape;
    std::uint8_t rotation; // 0-3
    std::size_t posx;
    std::size_t posy;
};
