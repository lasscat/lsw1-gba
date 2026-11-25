extern void sub_08005870(int, int, int, int, int, int);
typedef void *__gnuc_va_list;
void sub_0800583C(int a, int b, int c, int d, int e, ...)
{
    __gnuc_va_list ap;
    ap = (__gnuc_va_list)__builtin_next_arg(e);
    sub_08005870(a, b, c, d, e, 0);
}
