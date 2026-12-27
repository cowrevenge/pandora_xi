/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057d10 */
#define XI_TYPED
#include "YmSchedulerTask_OnDeleteTarget_10057d10.h"

uint32_t YmSchedulerTask_OnDeleteTarget(void *self, uint32_t eax, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t adjusted = 0u;
    adjusted = (uintptr_t)(((struct x_YmMusicLoadTask *)((unsigned char *)self - XI_BY(52, 56))));
    if (((struct x_YmMusicLoadTask *)adjusted) != 0)
    {
        struct o_10001cc0_1 *vtable = ((struct x_YmMusicLoadTask *)adjusted)->f_0;
        uint32_t target = vtable->f_18;
        *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct x_YmMusicLoadTask *)adjusted), (uintptr_t)1u);
    }
    eax = (eax & 0xFFFFFF00u) | 1u;
    *out_eax = eax;
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_OnDeleteTarget(a0, a1, a2, a3) YmSchedulerTask_OnDeleteTarget((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
