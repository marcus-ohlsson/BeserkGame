#pragma once
#include <vector>

struct VectorInt2D
{
    int X = 0;
    int Y = 0;


    VectorInt2D() = default;
    VectorInt2D(int x = 0, int y = 0)
        : X(x), Y(y)
    {
    }

    VectorInt2D operator+(const VectorInt2D& other) const
    {
        return VectorInt2D(X + other.X, Y + other.Y);
    }

    VectorInt2D operator-(const VectorInt2D& other) const
    {
        return VectorInt2D(X - other.X, Y - other.Y);
    }


};

struct Room
{
    int RoomID = 0;
    bool HasbeenHere = false;
    bool HasEnemy = false;
    VectorInt2D Pos;


    Room() = default;

    Room(int Roomid, bool hasenemy, VectorInt2D pos)
        : RoomID(Roomid), HasEnemy(hasenemy), Pos(pos)
    {
    }

};

class MapSystem
{
public:
    std::vector<Room>Map;
    
    MapSystem(int length, int height)
        : size(length, height)
    {
        CreateWorld(length, height);
    }

    void CreateWorld(int Lenght, int Hight);

    void DebugPrintMap();

private:
    VectorInt2D size;
};