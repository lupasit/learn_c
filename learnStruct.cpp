#include <iostream>
#include <vector>
struct Coordinate {
    int row;
    int col;
};
struct EngineData {
    int rpm;
    double temperature;
};
struct PieceInfo {
    int type;
    int color;
    Coordinate position;
};
struct Move {
    Coordinate StartPos;
    Coordinate EndPos;
};
void showCoordinate(const Coordinate& coordinate) {
    std::cout<<"Row: "<<coordinate.row<<std::endl;
    std::cout<<"Col: "<<coordinate.col<<std::endl;
}
void showEngineData(const EngineData& data) {
    std::cout <<"RPM: "<<data.rpm<<std::endl;
    std::cout <<"Temperature: "<<data.temperature<<std::endl;
}
void showPieceInfo(const PieceInfo& pieceInfo) {
    std::cout<<"Type: "<<pieceInfo.type<<std::endl;
    std::cout<<"Color: "<<pieceInfo.color<<std::endl;
    std::cout<<"Position row : "<<pieceInfo.position.row<<std::endl;
    std::cout<<"Position col : "<<pieceInfo.position.col<<std::endl;
}
void showMove(const Move& move) {
    std::cout << "Start pos row,col: "<<move.StartPos.row<<","<<move.StartPos.col<<std::endl;
    std::cout <<"End pos row,col: "<<move.EndPos.row<<","<<move.EndPos.col<<std::endl;
}
Coordinate createCoordinate(int row, int col) {
    return Coordinate{row,col};
}
Move createMove(Coordinate startPos, Coordinate endPos) {
    return Move{startPos,endPos};
}
void movePiece(PieceInfo& piece,const Move& move) {
    piece.position = move.EndPos;
}
void setCoordinate(Coordinate& position,int row,int col ) {
    position.row = row;
    position.col = col;
}
void showPieces(const PieceInfo pieces[],int size) {
    for (int i = 0; i < size; i++) {
        showPieceInfo(pieces[i]);
    }
}
void movePiece(PieceInfo pieces[],int index,const Move& move) {
    pieces[index].position = move.EndPos;
}
int countPiecesByColor(const PieceInfo pieces[],int size,int color) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (pieces[i].color == color) {
            count++;
        }
    }
    return count;
}
void addPiece(std::vector<PieceInfo>& pieces,PieceInfo piece) {
    pieces.push_back(piece);
}
void removePiece(std::vector<PieceInfo>& pieces,int index) {
    pieces.erase(pieces.begin()+index);
}
void initBoard(PieceInfo board[8][8]) {
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            board[i][j] = PieceInfo{0,0,{i,j}};
        }
    }
}
void showBoard(const PieceInfo board[8][8]) {
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            std::cout << board[i][j].type << " ";
        }
        std::cout << std::endl;
    }
}
int main() {
    // pawn = 1
    // rock = 4
    // 1 - white
    // 0 - black
    std::vector<PieceInfo> Pieces;
    Pieces.push_back(PieceInfo{1,0,{0,0}});
    Pieces.push_back(PieceInfo{1,0,{1,4}});
    Pieces.push_back(PieceInfo{4,0,{0,0}});
    PieceInfo board[8][8];
    initBoard(board);
    board[0][0] = PieceInfo{1,0,{0,0}};
    board[0][1] = PieceInfo{1,0,{0,1}};
    showBoard(board);

}