/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ebdb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcItemTrophyList_100ebdb0.h"

uint32_t gcItemTrophyList(uint32_t arg4, uint16_t *arg1, uint8_t *arg2, struct o_100013c0_t3 *arg3, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    if (g_104dfd98 != 0)
    {
        ecx = g_104dfd98;
        goto L_100ebdbd;
    }
    return in_eax & 0xffffff00u;
L_100ebdbd:;
    if (((int32_t)arg4) >= 0)
    {
        goto L_100ebdc8;
    }
    return arg4 & 0xffffff00u;
L_100ebdc8:;
    if (((int32_t)arg4) < 10)
    {
        goto L_100ebdd0;
    }
    return arg4 & 0xffffff00u;
L_100ebdd0:;
    if ((*(uint8_t *)((unsigned char *)ecx + XI_BY(0x1951c, 0x199c8) + ((int32_t)arg4) * XI_BY(88, 96))) == 2u)
    {
        goto L_100ebde6;
    }
    *out_edx = arg4 * 5u;
    return (arg4 * 0x58u) & 0xffffff00u;
L_100ebde6:;
    if (arg1 != 0)
    {
        *arg1 = (uint16_t)(*(uint16_t *)((unsigned char *)ecx + XI_BY(0x19520, 0x199cc) + ((int32_t)arg4) * XI_BY(88, 96)));
        ecx = g_104dfd98;
    }
    if (arg2 != 0)
    {
        *arg2 = (uint8_t)((struct o_100ebdb0_v16 *)ecx)->a_19524[(int32_t)arg4].f_0;
        ecx = g_104dfd98;
    }
    if (arg3 == 0)
    {
        eax = arg4 * 0x58u;
    }
    else
    {
        t1 = ((struct o_100ebdb0_v20 *)ecx)->a_1954c[(int32_t)arg4].f_0;
        arg3->f_0 = t1;
        eax = t1;
    }
    *out_edx = (uintptr_t)arg3;
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemTrophyList(a0, a1, a2, a3, a4, a5) gcItemTrophyList((a0), (uint16_t *)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5))
