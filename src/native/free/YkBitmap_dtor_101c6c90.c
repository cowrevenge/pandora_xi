/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6c90 */
#define XI_TYPED
#include "YkBitmap_dtor_101c6c90.h"

void YkBitmap_dtor(struct o_101c6c90_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t t1;
    if (((int32_t)param_2) < 0)
    {
        goto L_101c6cac;
    }
    if (((int32_t)param_2) >= 100)
    {
        goto L_101c6cac;
    }
    t1 = *(uint16_t *)((unsigned char *)param_1 + 12 + ((int32_t)((uint32_t)param_2)) * 8);
    if (((uint16_t)t1) == 0xffffu)
    {
        goto L_101c6cac;
    }
    {
        *out_eax = (uintptr_t)(((unsigned char *)param_1 + 8 + ((int32_t)((uint32_t)param_2)) * 8));
        return;
    }
L_101c6cac:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBitmap_dtor(a0, a1, a2) YkBitmap_dtor((struct o_101c6c90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
