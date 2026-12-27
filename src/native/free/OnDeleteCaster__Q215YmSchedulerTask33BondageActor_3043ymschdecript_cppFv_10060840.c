/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060840 */
#define XI_TYPED
#include "OnDeleteCaster__Q215YmSchedulerTask33BondageActor_3043ymschdecript_cppFv_10060840.h"

uint32_t OnDeleteCaster__Q215YmSchedulerTask33BondageActor_3043ymschdecript_cppFv(void *self, uintptr_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t adjusted = 0u;
    adjusted = (uintptr_t)(((struct x_YmMusicLoadTask *)((unsigned char *)self - XI_BY(52, 56))));
    *out_ecx = (uintptr_t)((struct x_YmMusicLoadTask *)adjusted);
    if (((struct x_YmMusicLoadTask *)adjusted) != 0)
    {
        struct o_10001cc0_1 *vtable = ((struct x_YmMusicLoadTask *)adjusted)->f_0;
        uint32_t target = vtable->f_18;
        *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct x_YmMusicLoadTask *)adjusted), (uintptr_t)1u);
        eax = (*out_eax);
        edx = (uint32_t)(*out_edx);
    }
    eax = ((uint32_t)eax & 0xFFFFFF00u) | 0x00000001u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteCaster__Q215YmSchedulerTask33BondageActor_3043ymschdecript_cppFv(a0, a1, a2, a3, a4, a5) OnDeleteCaster__Q215YmSchedulerTask33BondageActor_3043ymschdecript_cppFv((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
