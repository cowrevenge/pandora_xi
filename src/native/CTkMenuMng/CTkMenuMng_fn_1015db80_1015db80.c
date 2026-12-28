/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015db80 */
#define XI_TYPED
#include "CTkMenuMng_fn_1015db80_1015db80.h"

uintptr_t CTkMenuMng_fn_1015db80(struct o_1015db80_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg1 == 0)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        t1 = self->f_60;
        ((struct o_1015db80_1 *)arg1)->f_71 = (uint8_t)((uint8_t)t1);
        ((struct o_1015db80_1 *)arg1)->f_98 = (uint8_t)((uint8_t)arg2);
        t2 = self->f_60;
        self->f_60 = (uint8_t)((uint8_t)(t2 + 1u));
        eax = ((uint32_t)arg1 & 0xffffff00u) | ((uint8_t)(t2 + 1u));
        edx = (((uint32_t)in_edx | t1) & 0xffffff00u) | ((uint8_t)arg2);
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_1015db80(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
