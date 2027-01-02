/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102825b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqgxContext_ResetHandles_102825b0.h"
#include "SqgxTexture_FreeSlot_10281a90.h"

void SqgxContext_ResetHandles(uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    void *t1;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_8a4;
    ((XI_AT(-8) SqgxTexture_FreeSlot(t1, (uintptr_t)t1, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
    t2 = ((void *)(*out_ecx));
    t3 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_8a8;
    *out_eax = t3;
    t4 = ((XI_AT(-12) SqgxTexture_FreeSlot(t2, t3, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
    t5 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_8ac;
    ((XI_AT(-16) SqgxTexture_FreeSlot((void *)g_1099d200, t5, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
    t6 = (*out_edx);
    g_103b484c = 0xffffffffu;
    eax = 0x8b0u;
    ecx = 0xa20u;
L_102825fc:;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099d200 + ((int32_t)eax) * XI_BY(1, 5))) = 0xffffffffu;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099d200 + ((int32_t)ecx) * XI_BY(1, 5))) = 0xffffffffu;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099d200 + XI_BY(0x4, 0x8) + ((int32_t)ecx) * XI_BY(1, 5))) = 0xffffffffu;
    if (((int32_t)(eax + 4u)) < 2232)
    {
        eax = eax + 4u;
        ecx = ecx + 8u;
        goto L_102825fc;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_ResetHandles(a0, a1, a2, a3, a4) (XI_SP(a1) SqgxContext_ResetHandles((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
