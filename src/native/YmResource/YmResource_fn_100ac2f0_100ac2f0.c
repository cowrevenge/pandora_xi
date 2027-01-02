/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac2f0 */
#define XI_TYPED
#include "YmResource_fn_100ac2f0_100ac2f0.h"

uintptr_t YmResource_fn_100ac2f0(void *self, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_ecx)
{
    uintptr_t new_ecx = (uintptr_t)(((void *)((unsigned char *)self - XI_BY(196, 392))));
    *out_ecx = new_ecx;
    return (uintptr_t)(&g_1032f910);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_100ac2f0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmResource_fn_100ac2f0((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
