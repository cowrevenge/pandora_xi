/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d0ea */
#define XI_TYPED
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "perror_fragment_10316dab.h"

uintptr_t ntTcpClient_do_perror_fragment(void *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebp, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_14;
    uintptr_t l_10;
    uint32_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax = 0u;
    uint32_t ecx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_4 = in_ebp;
    l_8 = (uintptr_t)self;
    l_8 = 0xccccccccu;
    t1 = ((struct o_1026d0ea_1 *)arg1)->f_4004;
    l_8 = t1;
    if (t1 != ((struct o_1026d0ea_1 *)arg1)->f_4000)
    {
        loc_8 = t1;
        l_c = 0x10u;
        t2 = (uintptr_t)(&((struct o_1026d0ea_1 *)arg1)->a_0[(int32_t)((uint32_t)loc_8)]);
        l_10 = t2;
        l_14 = arg2;
        XI_CALL_AT(24, (uintptr_t)c_103169e0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg2, (uintptr_t)t2, (uintptr_t)0x10u, (uintptr_t)loc_8, (uintptr_t)in_ebp);
        t3 = ((uint32_t)l_8 + 1u) & 0x3ffu;
        l_8 = t3;
        ((struct o_1026d0ea_1 *)arg1)->f_4004 = t3;
        eax = 0u;
        ecx = (uint32_t)t3;
    }
    else
    {
        eax = t1;
        ecx = (uint32_t)t1;
        eax = 0xffffffffu;
    }
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    (perror_fragment(0u), 0u);
    return eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpClient_do_perror_fragment(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a4) ntTcpClient_do_perror_fragment((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
