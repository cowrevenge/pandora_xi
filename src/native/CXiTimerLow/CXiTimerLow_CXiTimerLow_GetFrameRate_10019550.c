/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019550 */
#define XI_TYPED
#include "CXiTimerLow_CXiTimerLow_GetFrameRate_10019550.h"

uint32_t CXiTimerLow_CXiTimerLow_GetFrameRate(uint32_t pnx_entry, struct o_10019550_1 *self, uint32_t in_eax, uint32_t in_esi, struct o_10019550_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    double d2;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10019568;
        case 2:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1001956d;
        default:
            break;
    }
    t1 = XI_CALL_AT(-12, (uintptr_t)g_10329400, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    if ((uint32_t)t1 - (uint32_t)self->f_1c != self->f_c)
    {
        eax = ((uint32_t)t1 - (uint32_t)self->f_1c) - (uint32_t)self->f_c;
        edx = self->f_1c;
    }
    else
    {
        edx = self->f_1c;
    E_10019568:;
        eax = 1u;
    }
E_1001956d:;
    d2 = xi_fr(pnx_fcw, ((double)g_10329cd8) / ((double)((int64_t)cow_i64(eax, 0u))));
    self->f_4 = (float)((float)d2);
    *out_esi = in_esi;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d2);
    return eax;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimerLow_CXiTimerLow_GetFrameRate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) CXiTimerLow_CXiTimerLow_GetFrameRate(((a0) == 0x10019568u ? 1u : (a0) == 0x1001956du ? 2u : 0u), (struct o_10019550_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_10019550_1 *)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
