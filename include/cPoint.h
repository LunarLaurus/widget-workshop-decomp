// cPoint, cRect: the two small geometry classes. In memory the vertical part comes first, in argument lists the horizontal part.
// guess: the class names, method names and field names (these classes have no type record).
// Offsets and argument order are measured: cRect::Set at 0x0041195a.
#ifndef CPOINT_H
#define CPOINT_H

struct Point                                        // the plain data of a point, as on the Macintosh
{
    short v;                                        // 0x0
    short h;                                        // 0x2
};

struct Rect                                         // the plain data of a rectangle, as on the Macintosh
{
    short top;                                      // 0x0
    short left;                                     // 0x2
    short bottom;                                   // 0x4
    short right;                                    // 0x6
};

class cPoint : public Point
{
public:
    cPoint()                                        { h = 0; v = 0; }
    cPoint(short newH, short newV)                  { h = newH; v = newV; }
    cPoint& operator=(const Point& p)               { *(Point*)this = p; return *this; }
    void operator+=(const cPoint& p)                { short newH = h + p.h; h = newH; short newV = v + p.v; v = newV; }
};

inline int Differ(const Point* a, const Point* b)           { return a->h != b->h || a->v != b->v; }
inline int operator!=(const cPoint& a, const cPoint& b)     { return Differ(&a, &b); }
inline cPoint operator+(const cPoint& a, const cPoint& b)   { return cPoint(a.h + b.h, a.v + b.v); }
inline cPoint operator-(const cPoint& a, const cPoint& b)   { return cPoint(a.h - b.h, a.v - b.v); }
inline cPoint operator/(const cPoint& a, int n)             { return cPoint(a.h / n, a.v / n); }

class cRect : public Rect
{
public:
    cRect()                                         { Set(0, 0, 0, 0); }
    cRect(const cRect& r)                           { Set(r); }
    cRect& operator=(const Rect& r)                 { *(Rect*)this = r; return *this; }

    void Set(short l, short t, short r, short b);   // 0x0041195a
    void Set(const Rect& r);                        // 0x00411a0f
    cRect& operator&=(const cRect& r);              // 0x00411d3e intersection in place

    char Contains(const cPoint& p) const;           // 0x00411e03

    int Width() const                               { return right - left; }
    int Height() const                              { return bottom - top; }
    int operator==(const cRect& r) const            { return left == r.left && top == r.top && right == r.right && bottom == r.bottom; }
    char IsEmpty() const                            { return (Width() <= 0 || Height() <= 0) ? 1 : 0; }
    cPoint TopLeft() const                          { return cPoint(left, top); }
    cPoint BottomRight() const                      { return cPoint(right, bottom); }
    cPoint Center() const                           { return TopLeft() + (BottomRight() - TopLeft()) / 2; }
};

inline cRect operator+(const cRect& a, const cPoint& p)
{
    cRect r(a);
    r.Set(r.left + p.h, r.top + p.v, r.right + p.h, r.bottom + p.v);
    return r;
}

inline cRect operator-(const cRect& a, const cPoint& p)
{
    cRect r(a);
    r.Set(r.left - p.h, r.top - p.v, r.right - p.h, r.bottom - p.v);
    return r;
}

// The same with the point first. The argument written first is then worked out last, and the sums are taken the other way round.
inline cRect operator+(const cPoint& p, const cRect& a)
{
    cRect r(a);
    r.Set(p.h + r.left, p.v + r.top, p.h + r.right, p.v + r.bottom);
    return r;
}

// A third form, seen in one place: the rectangle is worked out first, the sums are taken as in a + p. guess: the name.
inline cRect Offset(const cPoint& by, const cRect& rect)    { return rect + by; }

// And the fourth, seen in one place: the arguments as in a + p, the sums as in p + a. guess: the name.
inline cRect Offset(const cRect& rect, const cPoint& by)    { return by + rect; }

cRect operator&(const cRect& a, const cRect& b);    // 0x00411c6f intersection
cRect PtToRect(cPoint a, cPoint b);                 // 0x0041198a guess: the name
inline cRect RectFrom(cPoint a, cPoint b)           { return PtToRect(a, b); }   // guess: the exe copies both points once more

#endif
