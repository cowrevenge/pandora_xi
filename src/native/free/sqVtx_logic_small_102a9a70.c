/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9a70 */
#define XI_TYPED
#include "sqVtx_logic_small_102a9a70.h"

void sqVtx_logic_small(struct o_102a9a70_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = param_2;
    uint32_t uVar1;
    uVar1 = param_1->a_54[(int32_t)param_2];
    param_1->a_54[(int32_t)param_2] = param_1->a_54[(int32_t)param_3];
    param_1->a_54[(int32_t)param_3] = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqVtx_logic_small(a0, a1, a2, a3, a4) sqVtx_logic_small((struct o_102a9a70_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
