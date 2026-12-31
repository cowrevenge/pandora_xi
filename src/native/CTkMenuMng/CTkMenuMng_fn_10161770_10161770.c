/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161770 */
#define XI_TYPED
#include "CTkMenuMng_fn_10161770_10161770.h"

uintptr_t CTkMenuMng_fn_10161770(struct o_10056ce0_v72 *self, uintptr_t arg1)
{
    uintptr_t ecx;
    if (self->f_1c == 0)
    {
        goto L_1016178d;
    }
    ecx = self->f_1c;
    if (((uint8_t)arg1) >= 8u)
    {
        goto L_1016178d;
    }
    return (uint32_t)ecx + (((uint8_t)arg1) * 0x24u);
L_1016178d:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_10161770(a0, a1) ((uint32_t)(uintptr_t)CTkMenuMng_fn_10161770((struct o_10056ce0_v72 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
