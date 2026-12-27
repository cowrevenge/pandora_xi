/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100618e0 */
#define XI_TYPED
#include "OnDeleteCaster__Q215YmSchedulerTask35HideWepControl_2696ymschdecript_cppFv_100618e0.h"

uint32_t OnDeleteCaster__Q215YmSchedulerTask35HideWepControl_2696ymschdecript_cppFv(void *self, uintptr_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t ecx = 0u;
    ecx = (uintptr_t)(((struct x_YmMusicLoadTask *)((unsigned char *)self - XI_BY(52, 56))));
    if (((struct x_YmMusicLoadTask *)ecx) != 0)
    {
        eax = (uintptr_t)((struct x_YmMusicLoadTask *)ecx)->f_0;
        *out_eax = (uintptr_t)((struct o_10001cc0_1 *)eax);
        *out_ecx = (uintptr_t)((struct x_YmMusicLoadTask *)ecx);
        *out_edx = edx;
        uint32_t target = ((struct o_10001cc0_1 *)eax)->f_18;
        *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct x_YmMusicLoadTask *)ecx), (uintptr_t)1u);
        eax = (*out_eax);
        edx = (uint32_t)(*out_edx);
    }
    eax = ((uint32_t)eax & 0xFFFFFF00u) | 1u;
    *out_edx = edx;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteCaster__Q215YmSchedulerTask35HideWepControl_2696ymschdecript_cppFv(a0, a1, a2, a3, a4, a5) OnDeleteCaster__Q215YmSchedulerTask35HideWepControl_2696ymschdecript_cppFv((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
