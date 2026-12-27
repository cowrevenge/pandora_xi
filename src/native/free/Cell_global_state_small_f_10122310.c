/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10122310 */
#define XI_TYPED
#include "Cell_global_state_small_f_10122310.h"

/* not converted yet: Cell_switch_routine_h */
#ifdef XI_JUDGE32
#include "Cell_switch_routine_h_10121ca0.h"
#define Cell_switch_routine_h(a0, a1) (Cell_switch_routine_h)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void Cell_switch_routine_h(uintptr_t, uintptr_t *);
#endif
uint32_t Cell_global_state_small_f(uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = (Cell_switch_routine_h(4u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10122325;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return eax;
L_10122325:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
    return eax;
}

#undef Cell_switch_routine_h

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_global_state_small_f(a0, a1, a2, a3, a4) Cell_global_state_small_f((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
