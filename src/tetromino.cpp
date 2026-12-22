#include "tetromino.hpp"

char toChar(Tetromino t) {
    switch (t) {
        case Tetromino::I: return 'I';
        case Tetromino::Z: return 'Z';
        case Tetromino::S: return 'S';
        case Tetromino::J: return 'J';
        case Tetromino::L: return 'L';
        case Tetromino::O: return 'O';
        case Tetromino::T: return 'T';
    }
    return '?';  // only reached if the value isn't a valid Tetromino
}

