/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10122390 */
#define XI_TYPED
#include "Cell_global_state_small_g_10122390.h"

/* not converted yet: Cell_switch_routine_b */
#ifdef XI_JUDGE32
#include "Cell_switch_routine_b_10121000.h"
#define Cell_switch_routine_b(a0, a1) (Cell_switch_routine_b)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void Cell_switch_routine_b(uintptr_t, uintptr_t *);
#endif
uint32_t Cell_global_state_small_g(uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    Cell_switch_routine_b(4u, &pnx_callee_eax);
    t1 = (uint32_t)pnx_callee_eax;
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101223a5;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return eax;
L_101223a5:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
    return eax;
}

#undef Cell_switch_routine_b

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_global_state_small_g(a0, a1, a2, a3, a4) Cell_global_state_small_g((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
