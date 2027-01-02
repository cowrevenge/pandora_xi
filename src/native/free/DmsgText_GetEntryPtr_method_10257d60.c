/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257d60 */
#define XI_TYPED
#include "DmsgText_GetEntryPtr_method_10257d60.h"
#include "DmsgText_GetEntryPtr_10257510.h"

void DmsgText_GetEntryPtr_method(struct o_101540a0_2 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    *out_eax = DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)((struct o_101540a0_2 *)(*out_ecx)), (*out_eax), param_2, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetEntryPtr_method(a0, a1, a2, a3, a4) DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
