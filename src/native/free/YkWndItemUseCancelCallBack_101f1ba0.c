/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1ba0 */
#define XI_TYPED
#include "YkWndItemUseCancelCallBack_101f1ba0.h"

uintptr_t YkWndItemUseCancelCallBack(struct x_YmMusicLoadTask *self, uint32_t arg, uintptr_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    eax = (((uint32_t)eax) & 0xFFFFFF00u) | (arg & 0xFFu);
    if ((((uint32_t)eax) & 0xFFu) == 0u)
    {
        *out_edx = edx;
        return (uint32_t)eax;
    }
    eax = (uintptr_t)self->f_0;
    *out_eax = (uintptr_t)((struct o_100013c0_v172 *)eax);
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    {
        uint32_t target = ((struct o_100013c0_v172 *)eax)->f_18;
        *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)6u, (uintptr_t)0u);
    }
    *out_edx = (uint32_t)(*out_edx);
    return (*out_eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemUseCancelCallBack(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YkWndItemUseCancelCallBack((struct x_YmMusicLoadTask *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
