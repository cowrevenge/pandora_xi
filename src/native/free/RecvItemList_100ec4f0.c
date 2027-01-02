/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec4f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "RecvItemList_100ec4f0.h"
#include "gcZoneFlgClear_100fc2b0.h"

uint32_t RecvItemList(uintptr_t arg3, uint32_t in_df, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    t1 = ((struct o_100ec4f0_0 *)arg3)->f_4;
    t2 = g_104dfd98;
    t3 = ((struct o_100ec4f0_0 *)arg3)->f_8;
    t4 = ((struct o_100ec4f0_0 *)arg3)->f_9;
    t5 = ((struct o_100ec4f0_0 *)arg3)->f_4;
    *(uint32_t *)((unsigned char *)t2 + XI_BY(0x986c, 0x98a4) + ((int32_t)t3) * XI_BY(3564, 3892) + ((int32_t)t4) * XI_BY(44, 48)) = t1;
    t6 = ((struct o_100ec4f0_0 *)arg3)->f_a;
    *(uint8_t *)((unsigned char *)t2 + XI_BY(0x9870, 0x98a8) + ((int32_t)t3) * XI_BY(3564, 3892) + ((int32_t)t4) * XI_BY(44, 48)) = (uint8_t)((uint8_t)t6);
    if (t5 != 0u)
    {
        eax = t1;
        ecx = ((uint32_t)arg3 & 0xffffff00u) | t6;
        edx = t2;
    }
    else
    {
        edx = t2;
        edi = (uintptr_t)(((unsigned char *)t2 + XI_BY(0x9868, 0x98a0) + ((int32_t)t3) * XI_BY(3564, 3892) + ((int32_t)t4) * XI_BY(44, 48)));
        eax = 0u;
        ecx = 0xbu;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-12) gcZoneFlgClear(0x800u, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return (t7 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvItemList(a0, a1, a2, a3, a4) (XI_SP(a2) RecvItemList((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
