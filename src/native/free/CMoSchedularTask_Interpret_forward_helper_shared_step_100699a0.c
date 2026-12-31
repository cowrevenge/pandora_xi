/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100699a0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CMoSchedularTask_Interpret_forward_helper_shared_step(struct o_10069970_0 *self, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uint32_t t1;
    if ((uint32_t)self->a_0_8[0].f_4 > 3u)
    {
        goto L_100699b9;
    }
    eax = self->a_0_8[0].f_4;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 3:
            goto L_100699af;
        case 2:
            goto L_100699b2;
        default:
            XI_TRAP(0x0699a8u, "switch");
    }
    return 0;
L_100699af:;
    return *(uint32_t *)&self->f_0_4;
L_100699b2:;
    xi_fpush(pnx_st, pnx_top, (double)self->f_0_4);
    return free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, &pnx_callee_edx);
L_100699b9:;
    return 0u;
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_forward_helper_shared_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5)))
