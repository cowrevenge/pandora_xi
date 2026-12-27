/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061d70 */
#define XI_TYPED
#include "LockConstrainDriveTaskSubA_kill_self_on_attachment_delete_10061d70.h"

uint32_t LockConstrainDriveTaskSubA_kill_self_on_attachment_delete(void *self, uintptr_t eax, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t ecx = 0u;
    ecx = (uintptr_t)(((struct x_YmMusicLoadTask *)((unsigned char *)self - XI_BY(52, 56))));
    *out_ecx = (uintptr_t)((struct x_YmMusicLoadTask *)ecx);
    if (((struct x_YmMusicLoadTask *)ecx) != 0)
    {
        eax = (uintptr_t)((struct x_YmMusicLoadTask *)ecx)->f_0;
        uint32_t target = ((struct o_10001cc0_1 *)eax)->f_18;
        *out_eax = (uintptr_t)((struct o_10001cc0_1 *)eax);
        *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct x_YmMusicLoadTask *)ecx), (uintptr_t)1u);
        eax = (*out_eax);
    }
    eax = ((uint32_t)eax & 0xFFFFFF00u) | 1u;
    *out_eax = (uint32_t)eax;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LockConstrainDriveTaskSubA_kill_self_on_attachment_delete(a0, a1, a2, a3) LockConstrainDriveTaskSubA_kill_self_on_attachment_delete((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
