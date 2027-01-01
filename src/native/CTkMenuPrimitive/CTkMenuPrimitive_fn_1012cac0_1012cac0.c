/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012cac0 */
#define XI_TYPED
#include "CTkMenuPrimitive_fn_1012cac0_1012cac0.h"

uintptr_t CTkMenuPrimitive_fn_1012cac0(struct o_1012cac0_0 *param_1, uintptr_t in_eax)
{
    param_1->f_24_1 = (uint8_t)1u;
    param_1->f_20 = 0u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuPrimitive_fn_1012cac0(a0, a1) ((uint32_t)(uintptr_t)CTkMenuPrimitive_fn_1012cac0((struct o_1012cac0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
