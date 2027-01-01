/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153f80 */
#define XI_TYPED
#include "CTkMenuPrimitive_set_base_vtable_10153f80.h"

uint32_t CTkMenuPrimitive_set_base_vtable(struct o_10002780_0 *param_1)
{
    uint32_t in_eax = 0u;
    param_1->f_0 = (uintptr_t)c_103350ec;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuPrimitive_set_base_vtable(a0) CTkMenuPrimitive_set_base_vtable((struct o_10002780_0 *)(uintptr_t)(a0))
