/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026de5a */
#define XI_TYPED
#include "ntTcpDLL_do_MarkState3_a_1026de5a.h"
#include "FontGlyphCache_MarkState3_1026db44.h"
#include "perror_fragment_10316dab.h"

uint32_t ntTcpDLL_do_MarkState3_a(void *self, uint32_t in_ebp, uint32_t in_edx, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_8;
    uint32_t l_4;
#endif
    struct o_1026ddcd_v13 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    l_4 = in_ebp;
    l_8 = (uintptr_t)g_1099aeac;
    *out_eax = (uintptr_t)g_1099aeac;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = g_1099aeac;
    t2 = (FontGlyphCache_MarkState3((uintptr_t)t1, out_eax), (uint32_t)(*out_eax));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = t4;
    t5 = (perror_fragment(0u), 0u);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return t5;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLL_do_MarkState3_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a3) ntTcpDLL_do_MarkState3_a((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
