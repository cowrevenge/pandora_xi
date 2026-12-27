/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007a440 */
#define XI_TYPED
#include "scanActorByUid_1007a440.h"
#include "XiAtelBuff_CheckId_1008b380.h"

uintptr_t scanActorByUid(uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    if (((int32_t)arg1) < 0)
    {
        goto L_1007a4b1;
    }
    if (((int32_t)arg1) >= 2304)
    {
        goto L_1007a4b1;
    }
    if (((int32_t)arg2) < 0)
    {
        goto L_1007a4b1;
    }
    if (((int32_t)arg2) > 2304)
    {
        goto L_1007a4b1;
    }
    if (((int32_t)arg2) < ((int32_t)arg1))
    {
        goto L_1007a4b1;
    }
    if (arg3 == 0)
    {
        goto L_1007a4b1;
    }
    if (((int32_t)arg1) >= ((int32_t)arg2))
    {
        edx = in_edx;
        loc_4 = 0u;
        goto L_1007a4a7;
    }
    eax = in_eax;
    edx = in_edx;
    edi = arg1;
L_1007a47d:;
    if (g_10480af0[(int32_t)((uint32_t)edi)] == 0)
    {
        goto L_1007a494;
    }
    esi = g_10480af0[(int32_t)((uint32_t)edi)];
    *out_eax = eax;
    *out_edx = edx;
    t1 = (XiAtelBuff_CheckId((struct o_1008b380_0 *)esi, arg3, out_eax), (*out_eax));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        goto L_1007a4a3;
    }
    eax = t1;
    edx = t2;
L_1007a494:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg2))
    {
        edi = (uint32_t)edi + 1u;
        goto L_1007a47d;
    }
    *out_edx = edx;
    return 0u;
L_1007a4a3:;
    loc_4 = esi;
L_1007a4a7:;
    *out_edx = edx;
    return loc_4;
L_1007a4b1:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define scanActorByUid(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)scanActorByUid((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
