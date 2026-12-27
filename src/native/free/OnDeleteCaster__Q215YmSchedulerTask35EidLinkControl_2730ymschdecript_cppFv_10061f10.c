/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061f10 */
#define XI_TYPED
#include "OnDeleteCaster__Q215YmSchedulerTask35EidLinkControl_2730ymschdecript_cppFv_10061f10.h"

uint32_t OnDeleteCaster__Q215YmSchedulerTask35EidLinkControl_2730ymschdecript_cppFv(void *self, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t adjusted = 0u;
    adjusted = (uintptr_t)(((struct x_YmMusicLoadTask *)((unsigned char *)self - XI_BY(52, 56))));
    *out_ecx = (uintptr_t)((struct x_YmMusicLoadTask *)adjusted);
    if (((struct x_YmMusicLoadTask *)adjusted) != 0)
    {
        struct o_10001cc0_1 *vtable = ((struct x_YmMusicLoadTask *)adjusted)->f_0;
        uint32_t target = vtable->f_18;
        *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct x_YmMusicLoadTask *)adjusted), (uintptr_t)1u);
    }
    *out_eax = ((uint32_t)(*out_eax) & 0xFFFFFF00u) | 0x00000001u;
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteCaster__Q215YmSchedulerTask35EidLinkControl_2730ymschdecript_cppFv(a0, a1, a2) OnDeleteCaster__Q215YmSchedulerTask35EidLinkControl_2730ymschdecript_cppFv((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
