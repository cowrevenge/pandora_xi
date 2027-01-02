/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ebf80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NetCellFont_FindOrRemove_100ebf80.h"

uintptr_t NetCellFont_FindOrRemove(uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    if (g_104dfd98 == 0)
    {
        edx = in_edx;
        goto L_100ebfd6;
    }
    esi = g_104dfd98;
    if (((struct o_10014220_v6 *)esi)->f_19a50 == 0u)
    {
        edx = 0u;
        goto L_100ebfd6;
    }
    ebp = ((uint32_t)in_ebp & 0xffff0000u) | ((struct o_10014220_v6 *)esi)->f_19a50;
    edx = 0u;
L_100ebfa4:;
    if (((uint16_t)edx) >= 0x10u)
    {
        goto L_100ebfd6;
    }
    if (arg1 != ((struct o_10014220_v6 *)esi)->a_198d0[(uint16_t)edx].f_1)
    {
        goto L_100ebfd0;
    }
    eax = (uintptr_t)(((unsigned char *)esi + XI_BY(0x9868, 0x98a0) + ((uint16_t)edx) * 24));
    if (((uint8_t)arg2) == ((struct o_100ebf80_v11 *)eax)->f_1006a)
    {
        goto L_100ebfdd;
    }
L_100ebfd0:;
    if (((uint16_t)((uint32_t)edx + 1u)) < ((uint16_t)ebp))
    {
        edx = (uint32_t)edx + 1u;
        goto L_100ebfa4;
    }
    edx = (uint32_t)edx + 1u;
L_100ebfd6:;
    *out_edx = edx;
    return 0u;
L_100ebfdd:;
    if (((uint8_t)arg3) == 0u)
    {
        goto L_100ec043;
    }
    t1 = (uintptr_t)(&((struct o_10014220_v6 *)esi)->a_198d0[(uint16_t)edx]);
    edi = t1;
    eax = 0u;
    ecx = 6u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10014220_v6 *)esi)->f_19a50 = (uint16_t)((uint16_t)(((struct o_10014220_v6 *)esi)->f_19a50 - 1u));
    if (((uint16_t)edx) >= ((struct o_10014220_v6 *)esi)->f_19a50)
    {
        goto L_100ebfd6;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_10014220_v6 *)esi)->f_19a50;
    ebx = t1;
    if (((uint16_t)((uint32_t)eax)) >= 0x10u)
    {
        goto L_100ebfd6;
    }
    esi = (uintptr_t)(&((struct o_10014220_v6 *)esi)->a_198d0[(uint16_t)((uint32_t)eax)]);
    edi = ebx;
    ecx = 6u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = (((uint16_t)((uint32_t)eax)) * 3u) + 0x200du;
    return 0u;
L_100ec043:;
    *out_edx = ((uint16_t)edx) + 0xaafu;
    return (uintptr_t)(&((struct o_10014220_v6 *)esi)->a_198d0[(uint16_t)edx]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_FindOrRemove(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)NetCellFont_FindOrRemove((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
