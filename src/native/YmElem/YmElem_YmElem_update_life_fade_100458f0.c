/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100458f0 */
#define XI_TYPED
#include "YmElem_YmElem_update_life_fade_100458f0.h"
#include "CMoOtTask_OnMove_shared_step_100555b0.h"

uintptr_t YmElem_YmElem_update_life_fade(struct o_100458f0_0 *self, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    double d1;
    double d2;
    uint32_t eax;
    d1 = (double)self->f_138;
    if ((xi_fsw(d1, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        goto L_10045915;
    }
    eax = xi_fsw(d1, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
    d2 = (double)((float)((double)self->f_12c));
    ((XI_AT(-8) CMoOtTask_OnMove_shared_step((struct o_100555b0_0 *)self, cow_f2bits(d2), cow_f2bits(d2), &pnx_callee_eax)), (uint32_t)pnx_callee_eax);
    return reg_eax;
L_10045915:;
    *(uint32_t *)&self->f_138 = 0x3f800000u;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_YmElem_update_life_fade(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) YmElem_YmElem_update_life_fade((struct o_100458f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5))))
