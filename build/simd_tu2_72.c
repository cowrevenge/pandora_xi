#include "pnx_simd.h"
uint64_t t1(uint64_t a, uint64_t b){ return mmx_paddd(mmx_pxor(a,b), mmx_punpckhdq(a,b)); }
uint64_t t2(uint64_t a, uint64_t b){ return n3d_pfmul(n3d_pfadd(a,b), n3d_pfacc(a,b)); }
PnxXmm t3(PnxXmm a, PnxXmm b){ return sse_shufps(sse_mulps(a,b), sse_addps(a,b), 0); }
PnxXmm t4(PnxXmm a){ return sse_cmpps(a, a, 0); }
uint64_t t5(uint64_t a, uint64_t b){ return mmx_pmaddwd(mmx_psrad(a,1), mmx_pand(a,b)); }
PnxXmm t6(uint32_t a){ return xmm_q((uint64_t)a, 0); }
