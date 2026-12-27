/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101223b0 */
#define XI_TYPED
#include "Cell_global_state_small_h_101223b0.h"

/* not converted yet: Cell_switch_routine_d */
#ifdef XI_JUDGE32
#include "Cell_switch_routine_d_10121860.h"
#define Cell_switch_routine_d(a0, a1) (Cell_switch_routine_d)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void Cell_switch_routine_d(uintptr_t, uintptr_t *);
#endif
uint32_t Cell_global_state_small_h(uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    Cell_switch_routine_d(4u, &pnx_callee_eax);
    t1 = (uint32_t)pnx_callee_eax;
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101223c5;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return eax;
L_101223c5:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
    return eax;
}

#undef Cell_switch_routine_d

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_global_state_small_h(a0, a1, a2, a3, a4) Cell_global_state_small_h((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
