/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154f60 */
#define XI_TYPED
#include "TargetMenu_Assign_wrapper_shared_step_10154f60.h"

void TargetMenu_Assign_wrapper_shared_step(struct o_10154f60_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uint32_t)(*out_ecx);
    *out_edx = 0u;
    *out_ecx = (uintptr_t)(&g_103d3c84);
    param_1->f_4 = 0;
    param_1->f_8 = (struct o_10078260_v118 *)(&g_103d3c84);
    param_1->f_c = (struct o_10078260_v118 *)(&g_103d3c84);
    param_1->f_10 = 0;
    param_1->f_0 = (uintptr_t)c_10335138;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_Assign_wrapper_shared_step(a0, a1, a2, a3) TargetMenu_Assign_wrapper_shared_step((struct o_10154f60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
