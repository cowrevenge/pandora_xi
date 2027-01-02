/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067930 */
#define XI_TYPED
#include "script_value_ctor_empty_string_10067930.h"
#include "script_value_set_string_100679e0.h"

void script_value_ctor_empty_string(struct o_10067930_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    param_1->f_0 = 0u;
    param_1->f_8 = 0u;
    param_1->f_4 = 0u;
    (XI_AT(-12) script_value_set_string((struct o_100679e0_0 *)param_1, (uintptr_t)(&g_103d3c84), 0u, reg_edi, in_edx, (*out_esi), out_ecx, out_edx));
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_ctor_empty_string(a0, a1, a2, a3, a4, a5) (XI_SP(a1) script_value_ctor_empty_string((struct o_10067930_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
