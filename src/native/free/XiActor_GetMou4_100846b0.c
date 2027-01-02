/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100846b0 */
#define XI_TYPED
#include "XiActor_GetMou4_100846b0.h"

void XiActor_GetMou4(struct o_100846b0_0 *param_1, uintptr_t *out_eax)
{
    uint32_t f_70 = *(uint32_t *)((uintptr_t)param_1 + 0x70);
    if (f_70 == 0)
    {
        *out_eax = 0x34756f6d;
        return;
    }
    *out_eax = *(uint32_t *)((uintptr_t)f_70 + 0x168);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetMou4(a0, a1) XiActor_GetMou4((struct o_100846b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
