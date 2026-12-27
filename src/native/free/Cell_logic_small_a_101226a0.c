/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101226a0 */
#define XI_TYPED
#include "Cell_logic_small_a_101226a0.h"

/* not converted yet: Cell_switch_routine_k */
#ifdef XI_JUDGE32
#include "Cell_switch_routine_k_101226d0.h"
#define Cell_switch_routine_k(a0) ((uintptr_t)(uint32_t)(Cell_switch_routine_k)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t Cell_switch_routine_k(uintptr_t);
#endif
/* not converted yet: Cell_switch_routine_l */
#ifdef XI_JUDGE32
#include "Cell_switch_routine_l_101227e0.h"
#define Cell_switch_routine_l(a0, a1) (Cell_switch_routine_l)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void Cell_switch_routine_l(uintptr_t, uintptr_t *);
#endif
void Cell_logic_small_a(uint32_t param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    char cVar1;
    cVar1 = ((uint32_t)Cell_switch_routine_k(param_1));
    if (cVar1 == '\0')
    {
        Cell_switch_routine_l(in_esi, &pnx_callee_eax);
        *out_eax = (uint32_t)pnx_callee_eax;
        if (((char)((uint32_t)pnx_callee_eax)) == '\0')
        {
            *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef Cell_switch_routine_k
#undef Cell_switch_routine_l

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_logic_small_a(a0, a1, a2, a3, a4) Cell_logic_small_a((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
