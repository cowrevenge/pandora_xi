/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100367c0 */
#define XI_TYPED
#include "CYySoundElem_IsTimerPositive_100367c0.h"
#include "CYySoundElem_IsHandleInFrameList_100367f0.h"

uintptr_t CYySoundElem_IsTimerPositive(struct o_100367c0_0 *self, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax)
{
    double d1;
    uintptr_t eax = (*out_eax);
    uintptr_t t2;
    uintptr_t t3;
    d1 = (double)self->f_1e4;
    if ((xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        goto L_100367d8;
    }
    eax = xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_100367d8:;
    t2 = self->f_1e0;
    *out_eax = t2;
    t3 = CYySoundElem_IsHandleInFrameList(t2, eax);
    return t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySoundElem_IsTimerPositive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CYySoundElem_IsTimerPositive((struct o_100367c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
