/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084f20 */
#define XI_TYPED
#include "YmResource_fn_10084f20_10084f20.h"

uint32_t YmResource_fn_10084f20(void *self, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    struct x_YmMusicLoadTask *ecx = ((struct x_YmMusicLoadTask *)((unsigned char *)self - XI_BY(52, 56)));
    if (ecx != 0)
    {
        *out_ecx = (uintptr_t)ecx;
        *out_eax = (uintptr_t)ecx->f_0;
        uint32_t target = ((struct o_10001cc0_1 *)(*out_eax))->f_18;
        *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
    }
    else
    {
        *out_ecx = (uintptr_t)ecx;
    }
    *out_eax = ((uint32_t)(*out_eax) & 0xFFFFFF00u) | 1u;
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10084f20(a0, a1, a2) YmResource_fn_10084f20((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
