/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100643f0 */
#define XI_TYPED
#include "script_define_get_int_100643f0.h"

void script_define_get_int(struct o_100643f0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = *(uint32_t *)((uintptr_t)param_1 + 0x18u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_define_get_int(a0, a1) script_define_get_int((struct o_100643f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
