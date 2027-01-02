/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257d40 */
#define XI_TYPED
#include "DmsgText_GetDwordEntry_wrapper_10257d40.h"
#include "DmsgText_GetDwordEntry_10257820.h"

void DmsgText_GetDwordEntry_wrapper(struct o_101540a0_2 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    *out_eax = DmsgText_GetDwordEntry((struct o_10257820_0 *)((struct o_101540a0_2 *)(*out_ecx)), (uint32_t)(*out_eax), &pnx_callee_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetDwordEntry_wrapper(a0, a1, a2, a3, a4) DmsgText_GetDwordEntry_wrapper((struct o_101540a0_2 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
