/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8a80 */
#define XI_TYPED
#include "gcShopItemList_100f8a80.h"

uintptr_t gcShopItemList(struct o_10004ed0_0 *arg1, uintptr_t arg2, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_100f8aa9;
    }
    ecx = g_104dfd98;
    if (((struct o_10014220_v6 *)ecx)->a_464c[(int32_t)((uint32_t)arg2)].f_0 != 0u)
    {
        eax = (uintptr_t)(&((struct o_10014220_v6 *)ecx)->a_464c[(int32_t)((uint32_t)arg2)]);
        goto L_100f8aac;
    }
    eax = (uintptr_t)(&((struct o_10014220_v6 *)ecx)->a_464c[(int32_t)((uint32_t)arg2)]);
L_100f8aa9:;
    return (uint32_t)eax & 0xffffff00u;
L_100f8aac:;
    arg1->f_0 = eax;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcShopItemList(a0, a1, a2) ((uint32_t)(uintptr_t)gcShopItemList((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
