#include "point.hpp"
#include <fmt/format.h>

Point::Point()
{
    m_x = 0.0;
    m_y = 0.0;
}

Point::Point(double x, double y) {
    m_x = x;
    m_y = y;    
}
Point::~Point() = default;

double Point::getX() const
{
    return m_x;
}

double Point::getY() const
{
    return m_y;
}

void Point::move(double dx, double dy)
{
    m_x += dx;
    m_y += dy;
}

void Point::print() const
{
    fmt::print("({:.2f}, {:.2f})\n", m_x, m_y);
}

double Point::distance_to(const Point &other) const
{
    double dx = m_x - other.m_x;
    double dy = m_y - other.m_y;
    return std::hypot(dx, dy); // sqrt(dx*dx + dy*dy)
}