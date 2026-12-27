/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043c70 */
#define XI_TYPED
#include "OnDeleteTarget__Q215YmSchedulerTask39DoorSlideDriveTask_3034ymschdecript_cppFv_10043c70.h"

uint32_t OnDeleteTarget__Q215YmSchedulerTask39DoorSlideDriveTask_3034ymschdecript_cppFv(void *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t adjusted = 0u;
    adjusted = (uintptr_t)(((struct x_YmMusicLoadTask *)((unsigned char *)self - XI_BY(52, 56))));
    if (((struct x_YmMusicLoadTask *)adjusted) != 0)
    {
        struct o_10001cc0_1 *vtable = ((struct x_YmMusicLoadTask *)adjusted)->f_0;
        uint32_t target = vtable->f_18;
        *out_eax = (uintptr_t)vtable;
        *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct x_YmMusicLoadTask *)adjusted), (uintptr_t)1u);
    }
    else
    {
        *out_ecx = (uintptr_t)((struct x_YmMusicLoadTask *)adjusted);
    }
    *out_edx = (uint32_t)(*out_edx);
    return ((uint32_t)(*out_eax) & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteTarget__Q215YmSchedulerTask39DoorSlideDriveTask_3034ymschdecript_cppFv(a0, a1, a2, a3) OnDeleteTarget__Q215YmSchedulerTask39DoorSlideDriveTask_3034ymschdecript_cppFv((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
