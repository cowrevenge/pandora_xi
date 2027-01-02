/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d0ea */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "fn_103169e0_103169e0.h"
#include "perror_fragment_10316dab.h"

uintptr_t ntTcpClient_do_perror_fragment(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_4.f_0 = in_ebp;
    l_8.f_0 = (uintptr_t)self;
    l_8.f_0 = 0xccccccccu;
    t1 = ((struct o_1026d0ea_1 *)arg1)->f_4004;
    l_8.f_0 = t1;
    if (t1 != ((struct o_1026d0ea_1 *)arg1)->f_4000)
    {
        loc_8 = t1;
        l_c.f_0 = 0x10u;
        t2 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)loc_8)) * XI_BY(16, 20)));
        l_10.f_0 = t2;
        l_14.f_0 = arg2;
        {
            l_8.f_0 = loc_8;
            l_4.f_0 = in_ebp;
            fn_103169e0(0u, arg2, t2, 0x10u, 0u, reg_eax, reg_ecx, (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
        }
        t3 = ((uint32_t)l_8.f_0 + 1u) & 0x3ffu;
        l_8.f_0 = t3;
        ((struct o_1026d0ea_1 *)arg1)->f_4004 = t3;
        eax = 0u;
        ecx = (uint32_t)t3;
    }
    else
    {
        eax = (uint32_t)t1;
        ecx = (uint32_t)t1;
        eax = 0xffffffffu;
    }
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(0u);
    return reg_eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpClient_do_perror_fragment(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a4) ntTcpClient_do_perror_fragment((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
