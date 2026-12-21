//
// Created by Harry Skerritt on 19/10/2026.
//

#ifndef TYPES_H
#define TYPES_H

namespace Types {

    // Vector2Int
    struct Vector2Int {
        int x;
        int y;

        Vector2Int(int x, int y) { this->x = x; this->y = y; }

        bool operator<(const Vector2Int &other) const {
            return (x < other.x) && (y < other.y);
        }

        bool operator>(const Vector2Int &other) const {
            return (x > other.x) && (y > other.y);
        }

        bool operator==(const Vector2Int &other) const {
            return x == other.x && y == other.y;
        }

        bool operator!=(const Vector2Int &other) const {
            return x != other.x || y != other.y;
        }
    };

    // Vector 2
    struct Vector2 {
        float x;
        float y;

        Vector2(float x, float y) { this->x = x; this->y = y; }

        bool operator<(const Vector2 &other) const {
            return (x < other.x) && (y < other.y);
        }

        bool operator>(const Vector2 &other) const {
            return (x > other.x) && (y > other.y);
        }

        bool operator==(const Vector2 &other) const {
            return x == other.x && y == other.y;
        }

        bool operator!=(const Vector2 &other) const {
            return x != other.x || y != other.y;
        }

    };
}
#endif //TYPES_H
