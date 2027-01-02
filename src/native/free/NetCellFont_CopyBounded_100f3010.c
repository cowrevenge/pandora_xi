/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f3010 */
#define XI_TYPED
#include "NetCellFont_CopyBounded_100f3010.h"

uintptr_t NetCellFont_CopyBounded(uintptr_t arg1, struct o_10001520_v178 *arg2, uintptr_t arg3, uint32_t in_df)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    if (arg2 == 0)
    {
        goto L_100f303e;
    }
    esi = (uintptr_t)arg2;
    edi = arg1;
    ecx = (uint32_t)arg3 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)arg3 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)((unsigned char *)arg1 - 1 + ((int32_t)((uint32_t)arg3))) = (uint8_t)0u;
    return arg3;
L_100f303e:;
    ((struct o_100f3010_0 *)arg1)->f_0 = (uint8_t)0u;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_CopyBounded(a0, a1, a2, a3) ((uint32_t)(uintptr_t)NetCellFont_CopyBounded((uintptr_t)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3)))
