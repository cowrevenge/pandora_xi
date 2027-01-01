/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10045d00 */
#define XI_TYPED
#include "CMoRingProgElem_FadeRemaining_10045d00.h"

uintptr_t CMoRingProgElem_FadeRemaining(struct o_10045d00_0 *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    double d1;
    uint32_t eax;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    d1 = (double)self->f_190;
    if ((xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        goto L_10045d1c;
    }
    eax = xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
L_10045d1c:;
    *out_eax = g_1047cf7c;
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t2 = g_1047cf7c;
    t3 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    XI_CALL_AT(0, (uintptr_t)((struct o_1003b980_v6 *)t3)->f_94, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)(&self->p_188));
    t4 = (uint32_t)(*out_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoRingProgElem_FadeRemaining(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a2) CMoRingProgElem_FadeRemaining((struct o_10045d00_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
