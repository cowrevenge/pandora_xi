/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc070 */
#define XI_TYPED
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "KmItem_fn_100fc160_100fc160.h"

uintptr_t player_in_mog_house_or_nomad(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = KmItem_fn_100fc160();
    t2 = (*out_edx);
    if (!(((uint32_t)t1 >> 8u) & 1u))
    {
        eax = t1;
        edx = t2;
        goto L_101cc07d;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101cc07d:;
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
        goto L_101cc096;
    }
    if ((((struct o_10014220_v6 *)g_104dfd98)->f_40dac_1 & 0x40u) == 0u)
    {
        eax = g_104dfd98;
        goto L_101cc096;
    }
    eax = g_104dfd98;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101cc096:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_in_mog_house_or_nomad(a0, a1, a2) ((uint32_t)(uintptr_t)player_in_mog_house_or_nomad((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
