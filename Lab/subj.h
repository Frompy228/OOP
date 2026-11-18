
#pragma once

#include <string>

#include "list.h"

enum class PieceType { Pawn, Knight, Bishop, Rook, Queen, King };
enum class Color { White, Black };

class BasePiece : public Item
{
public:
    BasePiece(const BasePiece&) = delete;
    BasePiece& operator=(const BasePiece&) = delete;

    bool operator>(const BasePiece& right) const;
    bool operator<(const BasePiece& right) const;
    bool operator==(Color color) const;

    static BasePiece* Create(PieceType type);

    bool Input();
    void Print() const;

    virtual bool CanAttack(int targetX, int targetY) const;
    virtual PieceType GetType() const = 0;
    virtual std::string GetName() const = 0;

    Color GetColor() const;

protected:
    BasePiece() = default;

    int x = 1;
    int y = 1;
    Color color = Color::White;
};

class ChessList : public List
{
public:
    ChessList() = default;
    ChessList(const ChessList&) = delete;
    ChessList& operator=(const ChessList&) = delete;

    const BasePiece& operator[](int index) const;
    const BasePiece* GetPiece(int index) const;

    void Print() const;
    void FindByColor(Color color) const;
    void FindByAttack(int x, int y, bool mustAttack) const;
    void SortByRank(bool ascending);
};
