#ifndef POINT_HPP
#define POINT_HPP

class Point {
    public:
        Point();
        Point(double x, double y);
        ~Point();

        double getX() const;
        double getY() const;

        void move(double dx, double dy);
        void print() const;

        double distance_to(const Point &other) const;

    private:
        double m_x;
        double m_y;


};

#endif // POINT_HPP