/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e9a0 */
#define XI_TYPED
#include "PathDriveActorTask_OnDeleteTarget_1005e9a0.h"

uint32_t PathDriveActorTask_OnDeleteTarget(uintptr_t eax, uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t v_eax;
    uint32_t v_edx;
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    uint32_t t3;
    if (self == 0x34u)
    {
        v_eax = eax;
        v_edx = edx;
    }
    else
    {
        reg_eax = (uintptr_t)((struct o_100013c0_v172 **)self)[-13];
        *out_edx = edx;
        t1 = ((struct o_100013c0_v172 **)self)[-13];
        t2 = XI_CALL((uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)(self - 0x34u), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        v_eax = t2;
        v_edx = t3;
    }
    *out_edx = v_edx;
    return ((uint32_t)v_eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PathDriveActorTask_OnDeleteTarget(a0, a1, a2, a3) PathDriveActorTask_OnDeleteTarget((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
