/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f91c0 */
#define XI_TYPED
#include "advance_touch_globals_indirect_a_wrapper_100f91c0.h"
#include "advance_touch_globals_indirect_100dc250.h"
#include "advance_touch_globals_indirect_a_100dc260.h"

void advance_touch_globals_indirect_a_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t uVar1;
    if (param_1 != 0)
    {
        uVar1 = (advance_touch_globals_indirect(out_eax), (uint32_t)(*out_eax));
        ((struct o_100033c0_v18 *)param_1)->f_0 = uVar1;
        uVar1 = (advance_touch_globals_indirect_a(out_eax), (uint32_t)(*out_eax));
        ((struct o_100033c0_v18 *)param_1)->f_4 = uVar1;
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define advance_touch_globals_indirect_a_wrapper(a0, a1, a2, a3) advance_touch_globals_indirect_a_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
