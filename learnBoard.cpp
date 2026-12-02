#include <iostream>
#include <iterator>

struct Coordinate {
    int row;
    int col;
};
struct PieceInfo {
    int type;
    int color;
    Coordinate position;
};
// struct Move {
//     Coordinate StartPos;
//     Coordinate EndPos;
// };
void initBoard(PieceInfo board[8][8]) {
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            board[i][j] = {0,0,{i,j}};
        }
    }
}
void placePiece(PieceInfo board[8][8],PieceInfo piece) {
    board[piece.position.row][piece.position.col] = piece;
}
void printBoard(PieceInfo board[8][8]) {
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            std::cout << board[i][j].type << " ";
        }
        std::cout << std::endl;
    }
}
bool isInsideBoard(Coordinate position) {
    if (position.row >= 0 && position.row < 8 && position.col >= 0 && position.col < 8) {
        return true;
    }
    return false;
}
// bool isValidMove(const PieceInfo board[8][8],Coordinate start,Coordinate end ) {
//
// }

PieceInfo getPiece(const PieceInfo board[8][8],Coordinate position) {
    if (isInsideBoard(position)) {
        return board[position.row][position.col];
    }
    return {0,0,position};
}

void movePiece(PieceInfo board[8][8],Coordinate start,Coordinate end) {
    if (!isInsideBoard(start) || !isInsideBoard(end)) {
        return;
    }
    PieceInfo piece = board[start.row][start.col];
    if (board[start.row][start.col].type != 0 && board[end.row][end.col].type == 0) {
        board[start.row][start.col] = {0,0,start};
        piece.position = end;
        board[end.row][end.col] = piece;
    }

}
int countPieces(const PieceInfo board[8][8],int color) {
    int count = 0;
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            if (board[i][j].color == color && board[i][j].type != 0) {
                count++;
            }
        }
    }
    return count;
}
Coordinate findPiece(const PieceInfo board[8][8],int type,int color) {
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            if (board[i][j].type == type && board[i][j].color == color) {
                return {i,j};
            }
        }
    }
    return {-1,-1};
}
void showPieceInfo(const PieceInfo& pieceInfo) {
    std::cout<<"Type: "<<pieceInfo.type<<std::endl;
    std::cout<<"Color: "<<pieceInfo.color<<std::endl;
    std::cout<<"Position row : "<<pieceInfo.position.row<<std::endl;
    std::cout<<"Position col : "<<pieceInfo.position.col<<std::endl;
}
// test
bool valid_test(const PieceInfo board[8][8],Coordinate start,Coordinate end) {
    Coordinate currentPos = start;
    int rowStep = (end.row > start.row) - (end.row < start.row);
    int colStep = (end.col > start.col) - (end.col < start.col);
    while (currentPos.row != end.row || currentPos.col != end.col) {
        currentPos.row += rowStep;
        currentPos.col += colStep;
        if (currentPos.row == end.row && currentPos.col == end.col) {
            break;
        }
        if (board[currentPos.row][currentPos.col].type != 0 ) {
            return false;
        }
    }
    return true;
}
bool isValidRookMove(const PieceInfo board[8][8],Coordinate start,Coordinate end) {
    if (!isInsideBoard(start) || !isInsideBoard(end)) {
        return false;
    }
    if (board[start.row][start.col].type == 0) {
        return false;
    }
    if (start.row == end.row && start.col == end.col) {
        return false;
    }
    bool sameRow = start.row == end.row;
    bool sameCol = start.col == end.col;
    if (!sameRow && !sameCol) {
        return false;
    }
    if (!valid_test(board,start,end)) {
        return false;
    }
    if (board[start.row][start.col].type == 4 && (board[end.row][end.col].type == 0 || board[end.row][end.col].color != board[start.row][start.col].color)) {
        return true;
    }
    return false;
}

int main() {

    // type == 0 empty
    // type == 1 pawn
    // type == 4 rook
    // color = 1 - white / 0 - black
    PieceInfo board[8][8];
    initBoard(board);
    // for (int i = 0; i < 8; i++) {
    //     placePiece(board,{2,1,{1,i}});
    // }
    // for (int i = 0; i < 8; i++) {
    //     placePiece(board,{1,0,{6,i}});
    // }
    // movePiece(board,{1,0},{6,0});
    // movePiece(board,{},{});
    // movePiece(board,{},{});
    // movePiece(board,{},{});
    // std::cout << countPieces(board,1)<<std::endl;
    placePiece(board,{4,1,{0,0}});
    std::cout<<isValidRookMove(board,{0,0},{0,4});
    return 0;
}