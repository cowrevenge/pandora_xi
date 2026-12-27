/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118f40 */
#define XI_TYPED
#include "CTkMenuCtrlData_RemovePrimitive_10118f40.h"

void CTkMenuCtrlData_RemovePrimitive(struct o_10118f40_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (param_1->f_c != 0)
    {
        XI_CALL((uintptr_t)param_1->f_c->f_0->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        param_1->f_c->f_8 = 0;
        param_1->f_c = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_RemovePrimitive(a0, a1, a2, a3) CTkMenuCtrlData_RemovePrimitive((struct o_10118f40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
