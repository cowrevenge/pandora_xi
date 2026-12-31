/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061110 */
#define XI_TYPED
#include "OnMove__Q215YmSchedulerTask32YmActorTask_2616ymschdecript_cppFv_10061110.h"

uintptr_t OnMove__Q215YmSchedulerTask32YmActorTask_2616ymschdecript_cppFv(struct o_10061110_0 *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax)
{
    XI_ENTER
    double d2;
    uint32_t eax;
    uintptr_t t1;
    uintptr_t t3;
    t1 = g_1047bfa8;
    d2 = xi_fr(pnx_fcw, ((double)self->f_74) - ((double)((struct o_10040220_v651 *)g_1047bfa8)->f_eb0));
    self->f_74 = (float)((float)d2);
    if (!(d2 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_10061138;
    }
    eax = ((uint32_t)t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    *out_eax = eax;
    t3 = XI_CALL_AT(0, (uintptr_t)self->f_0->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_10061138:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove__Q215YmSchedulerTask32YmActorTask_2616ymschdecript_cppFv(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a2) OnMove__Q215YmSchedulerTask32YmActorTask_2616ymschdecript_cppFv((struct o_10061110_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))))
