/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019430 */
#define XI_TYPED
#include "CXiTimer_CXiTimer_get_elapsed_ticks_10019430.h"

uintptr_t CXiTimer_CXiTimer_get_elapsed_ticks(uint32_t pnx_entry, struct o_10019430_1 *self, uint32_t in_esi, struct o_10019430_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1007e220_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_1007e220_0 l_8;
#endif
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10019441;
        default:
            break;
    }
E_10019430:;
    l_c.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)(&l_8);
    XI_CALL_AT(-12, (uintptr_t)g_103291ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_8));
E_10019441:;
    t1 = (l_8.f_0 - (uint32_t)self->f_60) - (uint32_t)self->f_20;
    t2 = l_8.f_0;
    l_8.f_0 = t1;
    t3 = ((((*((uint32_t *)&l_8.p_4)) - (uint32_t)self->f_64) - (t2 < (uint32_t)self->f_60)) - (uint32_t)self->f_24) - ((t2 - (uint32_t)self->f_60) < (uint32_t)self->f_20);
    *((uint32_t *)&l_8.p_4) = t3;
    *out_esi = in_esi;
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t1, t3))) / ((double)((int64_t)((int64_t)self->f_10)))) * g_1032a110));
    return self->f_24;
    return 0u;
}

#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimer_CXiTimer_get_elapsed_ticks(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) CXiTimer_CXiTimer_get_elapsed_ticks(((a0) == 0x10019441u ? 1u : 0u), (struct o_10019430_1 *)(uintptr_t)(a1), (a2), (struct o_10019430_1 *)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
