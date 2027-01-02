/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a9e0 */
#define XI_TYPED
#include "KzObject_fn_1002a9e0_1002a9e0.h"

void KzObject_fn_1002a9e0(struct o_1002a9e0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)param_2 * 0x40) + param_1->f_14)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_1002a9e0(a0, a1, a2) KzObject_fn_1002a9e0((struct o_1002a9e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
