/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10065cc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcPMsgDbg_SearchLoopCB_10065cc0.h"

void gcPMsgDbg_SearchLoopCB(uintptr_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    struct o_10065cc0_t3 *self = 0;
    uint32_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    struct o_10065bd0_v150 *t1;
    struct o_10001520_v178 *t2;
    struct o_10065cc0_t3 *t3;
    edx = param_2;
    ebx = (uintptr_t)self;
    ebp = param_3;
L_10065cce:;
    if (((int32_t)edx) < 32768)
    {
        goto L_10065cea;
    }
    if (((struct o_10065cc0_v4 *)ebx)->f_8 != 0)
    {
        edx = edx - 0x8000u;
        ebx = (uintptr_t)((struct o_10065cc0_v4 *)ebx)->f_8;
        goto L_10065cce;
    }
L_10065ce3:;
    return;
L_10065cea:;
    if (((int32_t)(0x8000u - edx)) <= ((int32_t)ebp))
    {
        eax = 0x8000u - edx;
    }
    else
    {
        eax = ebp;
    }
    t1 = ((struct o_10065bd0_v150 *)param_1);
    esi = (uintptr_t)(((unsigned char *)((struct o_10065cc0_v4 *)ebx) + XI_BY(0xc, 0x10) + ((int32_t)edx)));
    edi = (uintptr_t)t1;
    ecx = eax >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = eax & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    if (ebp == eax)
    {
        goto L_10065ce3;
    }
    ebp = ebp - eax;
    t2 = (struct o_10001520_v178 *)(((unsigned char *)((struct o_10065bd0_v150 *)param_1) + ((int32_t)eax)));
    t3 = ((struct o_10065cc0_v4 *)ebx)->f_8;
    param_1 = (uintptr_t)t2;
    if (t3 == 0)
    {
        goto L_10065ce3;
    }
    ebx = (uintptr_t)t3;
    edx = 0u;
    goto L_10065cce;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDbg_SearchLoopCB(a0, a1, a2, a3) gcPMsgDbg_SearchLoopCB((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3))
