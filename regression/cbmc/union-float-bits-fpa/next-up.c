#include <stdint.h>

union U
{
  double f;
  int64_t bv;
};

int main()
{
  double d;
  __CPROVER_assume(d > 0 && !__CPROVER_isinfd(d));

  // The next larger double, as nextUp in src/ansi-c/library/math.c does.
  union U m;
  m.f = d;
  ++m.bv;
  __CPROVER_assert(m.f > d, "next larger double");

  return 0;
}
