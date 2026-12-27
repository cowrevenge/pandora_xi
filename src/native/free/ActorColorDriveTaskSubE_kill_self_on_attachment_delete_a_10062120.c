/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062120 */
#define XI_TYPED
#include "ActorColorDriveTaskSubE_kill_self_on_attachment_delete_a_10062120.h"

uint32_t ActorColorDriveTaskSubE_kill_self_on_attachment_delete_a(void *self, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t p = 0u;
    p = (uintptr_t)(((struct x_YmMusicLoadTask *)((unsigned char *)self - XI_BY(52, 56))));
    uintptr_t eax;
    if (((struct x_YmMusicLoadTask *)p) != 0)
    {
        eax = (uintptr_t)((struct x_YmMusicLoadTask *)p)->f_0;
        uint32_t target = ((struct o_10001cc0_1 *)eax)->f_18;
        *out_ecx = (uintptr_t)((struct x_YmMusicLoadTask *)p);
        *out_eax = (uintptr_t)((struct o_10001cc0_1 *)eax);
        *out_edx = edx;
        *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct x_YmMusicLoadTask *)p), (uintptr_t)1u);
        eax = (*out_eax);
        edx = (uint32_t)(*out_edx);
    }
    else
    {
        eax = (*out_eax);
        *out_ecx = (uintptr_t)((struct x_YmMusicLoadTask *)p);
    }
    eax = ((uint32_t)eax & 0xFFFFFF00u) | 1u;
    *out_edx = edx;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorColorDriveTaskSubE_kill_self_on_attachment_delete_a(a0, a1, a2, a3, a4) ActorColorDriveTaskSubE_kill_self_on_attachment_delete_a((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
