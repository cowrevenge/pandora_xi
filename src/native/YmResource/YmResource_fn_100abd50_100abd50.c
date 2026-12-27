/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100abd50 */
#define XI_TYPED
#include "YmResource_fn_100abd50_100abd50.h"

uint32_t YmResource_fn_100abd50(void *self, uintptr_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct x_YmMusicLoadTask *ecx = ((struct x_YmMusicLoadTask *)((unsigned char *)self - XI_BY(196, 200)));
    *out_ecx = (uintptr_t)ecx;
    if (ecx != 0)
    {
        eax = (uintptr_t)ecx->f_0;
        uint32_t target = ((struct o_10001cc0_1 *)eax)->f_18;
        *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        eax = (*out_eax);
        edx = (uint32_t)(*out_edx);
    }
    eax = ((uint32_t)eax & 0xFFFFFF00u) | 1u;
    *out_edx = edx;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_100abd50(a0, a1, a2, a3, a4, a5) YmResource_fn_100abd50((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
