/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10122450 */
#define XI_TYPED
#include "Cell_logic_small_10122450.h"

/* not converted yet: Cell_switch_routine_i */
#ifdef XI_JUDGE32
#include "Cell_switch_routine_i_10122480.h"
#define Cell_switch_routine_i(a0, a1) (Cell_switch_routine_i)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void Cell_switch_routine_i(uintptr_t, uintptr_t *);
#endif
/* not converted yet: Cell_switch_routine_j */
#ifdef XI_JUDGE32
#include "Cell_switch_routine_j_10122590.h"
#define Cell_switch_routine_j(a0, a1) (Cell_switch_routine_j)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void Cell_switch_routine_j(uintptr_t, uintptr_t *);
#endif
void Cell_logic_small(uint32_t param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = (Cell_switch_routine_i(param_1, out_eax), (uint32_t)(*out_eax));
    if (cVar1 == '\0')
    {
        cVar1 = (Cell_switch_routine_j(in_esi, out_eax), (uint32_t)(*out_eax));
        if (cVar1 == '\0')
        {
            *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef Cell_switch_routine_i
#undef Cell_switch_routine_j

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_logic_small(a0, a1, a2, a3, a4) Cell_logic_small((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
