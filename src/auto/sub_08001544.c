struct P { int x, y; };
struct C { int xc, yc; };
int sub_08001544(int a, struct P p, struct C c, int r)
{
    int res;
    if (p.x > r + c.xc)
        res = 1;
    else if (p.x < c.xc - r)
        res = 0;
    else
        res = 256;
    return res;
}
