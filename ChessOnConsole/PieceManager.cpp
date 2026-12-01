#include "PieceManager.h"

void PieceManager::reserve() {
	whitePieces.reserve(16);
	blackPieces.reserve(16);
}
void PieceManager::initializeWhites() {
	whites.getKing().setPos(7, 4);
	whites.getKing().setFlag(Flag::white);
	whites.getKing().setGraphics('K');
	whitePieces.push_back(&(whites.getKing()));
	whites.getQueen().setPos(7, 3);
	whites.getQueen().setFlag(Flag::white);
	whites.getQueen().setGraphics('Q');
	whitePieces.push_back(&(whites.getQueen()));
	whites.getRook(0).setPos(7, 0);
	whites.getRook(0).setFlag(Flag::white);
	whites.getRook(0).setGraphics('R');
	whitePieces.push_back(&(whites.getRook(0)));
	whites.getRook(1).setPos(7, 7);
	whites.getRook(1).setFlag(Flag::white);
	whites.getRook(1).setGraphics('R');
	whitePieces.push_back(&(whites.getRook(1)));
	whites.getBishop(0).setPos(7, 2);
	whites.getBishop(0).setFlag(Flag::white);
	whites.getBishop(0).setGraphics('B');
	whitePieces.push_back(&(whites.getBishop(0)));
	whites.getBishop(1).setPos(7, 5);
	whites.getBishop(1).setFlag(Flag::white);
	whites.getBishop(1).setGraphics('B');
	whitePieces.push_back(&(whites.getBishop(1)));
	whites.getKnight(0).setPos(7, 1);
	whites.getKnight(0).setFlag(Flag::white);
	whites.getKnight(0).setGraphics('C');
	whitePieces.push_back(&(whites.getKnight(0)));
	whites.getKnight(1).setPos(7, 6);
	whites.getKnight(1).setFlag(Flag::white);
	whites.getKnight(1).setGraphics('C');
	whitePieces.push_back(&(whites.getKnight(1)));
	for (std::size_t i = 0; i < 8; ++i) {
		whites.getPawn(i).setPos(6, i);
		whites.getPawn(i).setFlag(Flag::white);
		whites.getPawn(i).setGraphics('P');
		whitePieces.push_back(&(whites.getPawn(i)));
	}
}
void PieceManager::initializeBlacks() {
	blacks.getKing().setPos(0, 4);
	blacks.getKing().setFlag(Flag::black);
	blacks.getKing().setGraphics('k');
	blackPieces.push_back(&(blacks.getKing()));
	blacks.getQueen().setPos(0, 3);
	blacks.getQueen().setFlag(Flag::black);
	blacks.getQueen().setGraphics('q');
	blackPieces.push_back(&(blacks.getQueen()));
	blacks.getRook(0).setPos(0, 0);
	blacks.getRook(0).setFlag(Flag::black);
	blacks.getRook(0).setGraphics('r');
	blackPieces.push_back(&(blacks.getRook(0)));
	blacks.getRook(1).setPos(0, 7);
	blacks.getRook(1).setFlag(Flag::black);
	blacks.getRook(1).setGraphics('r');
	blackPieces.push_back(&(blacks.getRook(1)));
	blacks.getBishop(0).setPos(0, 2);
	blacks.getBishop(0).setFlag(Flag::black);
	blacks.getBishop(0).setGraphics('b');
	blackPieces.push_back(&(blacks.getBishop(0)));
	blacks.getBishop(1).setPos(0, 5);
	blacks.getBishop(1).setFlag(Flag::black);
	blacks.getBishop(1).setGraphics('b');
	blackPieces.push_back(&(blacks.getBishop(1)));
	blacks.getKnight(0).setPos(0, 1);
	blacks.getKnight(0).setFlag(Flag::black);
	blacks.getKnight(0).setGraphics('c');
	blackPieces.push_back(&(blacks.getKnight(0)));
	blacks.getKnight(1).setPos(0, 6);
	blacks.getKnight(1).setFlag(Flag::black);
	blacks.getKnight(1).setGraphics('c');
	blackPieces.push_back(&(blacks.getKnight(1)));
	for (std::size_t i = 0; i < 8; ++i) {
		blacks.getPawn(i).setPos(1, i);
		blacks.getPawn(i).setFlag(Flag::black);
		blacks.getPawn(i).setGraphics('p');
		blackPieces.push_back(&(blacks.getPawn(i)));
	}
}
void PieceManager::initializeArray() {
	masterArray[7][4] = &(whites.getKing());
	masterArray[7][3] = &(whites.getQueen());
	masterArray[7][0] = &(whites.getRook(0));
	masterArray[7][7] = &(whites.getRook(1));
	masterArray[7][2] = &(whites.getBishop(0));
	masterArray[7][5] = &(whites.getBishop(1));
	masterArray[7][1] = &(whites.getKnight(0));
	masterArray[7][6] = &(whites.getKnight(1));
	for (std::size_t i = 0; i < 8; ++i) {
		masterArray[6][i] = &(whites.getPawn(i));
	}
    masterArray[0][4] = &(blacks.getKing());
    masterArray[0][3] = &(blacks.getQueen());
    masterArray[0][0] = &(blacks.getRook(0));
    masterArray[0][7] = &(blacks.getRook(1));
    masterArray[0][2] = &(blacks.getBishop(0));
    masterArray[0][5] = &(blacks.getBishop(1));
    masterArray[0][1] = &(blacks.getKnight(0));
    masterArray[0][6] = &(blacks.getKnight(1));
    for (std::size_t i = 0; i < 8; ++i) {
	masterArray[1][i] = &(blacks.getPawn(i));
}
	for (std::size_t i = 2; i <= 5; ++i) {
		for (std::size_t j = 0; j < masterArray.size(); ++j) {
			masterArray[i][j] = nullptr;
		}
	}
}
PieceManager::PieceManager(RuleManager& ref, Gamestate& state) :
	    rule_ref {ref}, state_ref{state},
		whites(*this),
		blacks(*this)
	{
		reserve();
		initializeWhites();
		initializeBlacks();
		initializeArray();
	}
	std::vector<Piece*>& PieceManager::getWhiteVector() { return whitePieces; }
	std::vector<Piece*>& PieceManager::getBlackVector() { return blackPieces; }
	const King& PieceManager::view_whiteKing() const { return whites.getKing(); }
	const King& PieceManager::view_blackKing() const { return blacks.getKing(); }
	const Queen& PieceManager::view_whiteQueen() const { return whites.getQueen(); }
	const Queen& PieceManager::view_blackQueen() const { return blacks.getQueen(); }
	const Rook& PieceManager::view_whiteRook_left() const { return whites.getRook(0); }
	const Rook& PieceManager::view_whiteRook_right() const { return whites.getRook(1); }
	const Rook& PieceManager::view_blackRook_left() const { return blacks.getRook(0); }
	const Rook& PieceManager::view_blackRook_right() const { return blacks.getRook(1); }
	const std::unordered_map<std::string, Pos>& PieceManager::getPieceMap() const { return pieceInitialPositions; }
	const std::unordered_map<std::string, int>& PieceManager::getPawnMap() const { return pawnInitialPositions; }
	const std::array<std::array<Piece*, 8>, 8>& PieceManager::getMasterArray() const { return masterArray; }
	void PieceManager::updateArray(const Move& move) {
		if (move.capture) {
			switch (move.piece->getFlag()) {
			case Flag::white:
				std::erase(blackPieces, masterArray[move.move.x][move.move.y]);
				break;
			case Flag::black:
				std::erase(whitePieces, masterArray[move.move.x][move.move.y]);
				break;
			}
		}
		masterArray[move.move.x][move.move.y] = move.piece;
		masterArray[move.oldPos.x][move.oldPos.y] = nullptr;
	}
	void PieceManager::notify_whiteKingMoved() const {
		rule_ref.whiteKingMoved();
	}
	void PieceManager::notify_whiteLeftRookMoved() const {
		rule_ref.whiteLeftRookMoved();
	}
	void PieceManager::notify_whiteRightRookMoved() const {
		rule_ref.whiteRightRookMoved();
	}
	void PieceManager::notify_blackKingMoved() const {
		rule_ref.blackKingMoved();
	}
	void PieceManager::notify_blackLeftRookMoved() const {
		rule_ref.blackLeftRookMoved();
	}
	void PieceManager::notify_blackRightRookMoved() const {
		rule_ref.blackRightRookMoved();
	}
	bool PieceManager::queryKingsideCastling() const {
		if (rule_ref.kingsideCastlingIsValid()) return true; else return false;
	}
	bool PieceManager::queryQueensideCastling() const {
		if (rule_ref.queensideCastingIsValid()) return true; else return false;
	}
	void PieceManager::signalCheck(Piece* checkingPiece) {
		switch (checkingPiece->getFlag()) {
		case Flag::white:
			dynamic_cast<King*>(getMasterArray()[view_blackKing().getPos().x][view_blackKing().getPos().y])->setCheck();
			state_ref.addToWhiteCheckingPieceArray(checkingPiece);
			break;
		case Flag::black:
			dynamic_cast<King*>(getMasterArray()[view_whiteKing().getPos().x][view_whiteKing().getPos().y])->setCheck();
			state_ref.addToBlackCheckingPieceArray(checkingPiece);
			break;
		}
	}
	void PieceManager::triggerGlobalScan() {
		for (auto piece : whitePieces) {
			if (piece->checkScanner()) {
				signalCheck(piece);
			}
		}
		for (auto piece : blackPieces) {
			if (piece->checkScanner()) {
				signalCheck(piece);
			}
		}
	}
	void PieceManager::triggerTeamScan(Turn turn) {
		switch (turn) {
		case Turn::white:
			for (auto piece : whitePieces) {
				if (piece->checkScanner()) {
					signalCheck(piece);
				}
			}
			break;
		case Turn::black:
			for (auto piece : blackPieces) {
				if (piece->checkScanner()) {
					signalCheck(piece);
				}
			}
			break;
		}
	}
	King* PieceManager::getOtherKing(King* selectedKing) {
		switch (selectedKing->getFlag()) {
		case Flag::white:
			return dynamic_cast<King*>(getMasterArray()[view_blackKing().getPos().x][view_blackKing().getPos().y]);
			break;
		case Flag::black:
			return dynamic_cast<King*>(getMasterArray()[view_whiteKing().getPos().x][view_whiteKing().getPos().y]);
			break;
		}
	}
	King* PieceManager::getCheckedKing() const {
		switch (state_ref.getTurn()) {
		case Turn::white:
			auto checkedKingWhite{ dynamic_cast<King*>(getMasterArray()[view_whiteKing().getPos().x][view_whiteKing().getPos().y]) };
			if (checkedKingWhite->getCheckState())
				return checkedKingWhite;
			else
				return nullptr;
			break;
		case Turn::black:
			auto checkedKingBlack{ dynamic_cast<King*>(getMasterArray()[view_blackKing().getPos().x][view_blackKing().getPos().y]) };
			if (checkedKingBlack->getCheckState())
				return checkedKingBlack;
			else
				return nullptr;
			break;
		}
	}
	Piece* PieceManager::getSelectedPiece() {
		return state_ref.getSelectedPiece();
	}