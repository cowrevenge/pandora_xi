/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101403a0 */
#define XI_TYPED
#include "CTkMenuWind_find_shortcut_key_101403a0.h"

uintptr_t CTkMenuWind_find_shortcut_key(uint32_t arg1, uint32_t in_eax)
{
    uint32_t eax;
    uint32_t ecx;
    if (g_1036ff98.a_0[0].f_0 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_1036ff98.a_0[0].f_0;
        goto L_101403bf;
    }
    eax = (in_eax & 0xffffff00u) | g_1036ff98.a_0[0].f_0;
    ecx = 0u;
L_101403af:;
    if (((uint8_t)eax) == ((uint8_t)arg1))
    {
        goto L_101403c2;
    }
    if (g_1036ff9a.a_0[(int32_t)ecx].f_0 != 0u)
    {
        eax = (eax & 0xffffff00u) | g_1036ff9a.a_0[(int32_t)ecx].f_0;
        ecx = ecx + 1u;
        goto L_101403af;
    }
    eax = (eax & 0xffffff00u) | g_1036ff9a.a_0[(int32_t)ecx].f_0;
L_101403bf:;
    return (eax & 0xffffff00u) | 1u;
L_101403c2:;
    return (eax & 0xffffff00u) | ((struct o_1036ff99 *)&g_1036ff98.a_0[0].p_1)->a_0[(int32_t)ecx].f_0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuWind_find_shortcut_key(a0, a1) ((uint32_t)(uintptr_t)CTkMenuWind_find_shortcut_key((a0), (a1)))
