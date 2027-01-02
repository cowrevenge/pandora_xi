/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100193b0 */
#define XI_TYPED
#include "CXiTimer_CXiTimer_update_high_resolution_100193b0.h"

uint32_t CXiTimer_CXiTimer_update_high_resolution(uint32_t pnx_entry, struct o_100193b0_1 *self, uint32_t in_eax, uint32_t in_esi, uint32_t in_fswx, struct o_100193b0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx, uintptr_t *out_esi)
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
    double d4;
    double d5;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_100193c1;
        case 2:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_c.f_0;
            goto E_100193fd;
        case 3:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_c.f_0;
            goto E_10019412;
        default:
            break;
    }
E_100193b0:;
    l_c.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)(&l_8);
    XI_CALL_AT(-12, (uintptr_t)g_103291ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_8));
E_100193c1:;
    t1 = (l_8.f_0 - (uint32_t)self->f_60) - (uint32_t)self->f_20;
    t2 = l_8.f_0;
    l_8.f_0 = t1;
    t3 = ((((*((uint32_t *)&l_8.p_4)) - (uint32_t)self->f_64) - (t2 < (uint32_t)self->f_60)) - (uint32_t)self->f_24) - ((t2 - (uint32_t)self->f_60) < (uint32_t)self->f_20);
    *((uint32_t *)&l_8.p_4) = t3;
    d4 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t1, t3))) / ((double)((int64_t)((int64_t)self->f_10))));
    if ((xi_fsw(d4, g_1032a108, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, g_1032a108, (*pnx_top), 1u, in_fswx) & 0x4100u;
        edx = t3;
        x0 = d4;
        goto L_10019412;
    }
    eax = xi_fsw(d4, g_1032a108, (*pnx_top), 1u, in_fswx) & 0x4100u;
    edx = t3;
    x0 = d4;
E_100193fd:;
    d5 = xi_fr(pnx_fcw, g_1032a100 / x0);
    self->f_4 = (float)((float)d5);
    *out_esi = in_esi;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)self->f_4);
    return eax;
L_10019412:;
E_10019412:;
    self->f_4 = 0x41f00000u;
    *out_esi = in_esi;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)self->f_4);
    return eax;
    return eax;
}

#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimer_CXiTimer_update_high_resolution(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) CXiTimer_CXiTimer_update_high_resolution(((a0) == 0x100193c1u ? 1u : (a0) == 0x100193fdu ? 2u : (a0) == 0x10019412u ? 3u : 0u), (struct o_100193b0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_100193b0_1 *)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
