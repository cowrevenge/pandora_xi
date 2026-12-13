#include "pnx_simd.h"`nPnxXmm f(void){ PnxXmm a = pnx_ld128(0x1000u); a.q[0] += 1; uint64_t m = pnx_ld64(0x2000u); pnx_st64(0x3000u, m); return sse_mulps(a, a); }
