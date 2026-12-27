/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101403d0 */
#define XI_TYPED
#include "CTkSocial_find_shortcut_key_101403d0.h"

uint32_t CTkSocial_find_shortcut_key(uint32_t arg1, uint32_t in_eax)
{
    uint32_t eax;
    uint32_t ecx;
    if (((struct o_1036ff99 *)&g_1036ff98.a_0[0].p_1)->a_0[0].f_0 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_1036ff99 *)&g_1036ff98.a_0[0].p_1)->a_0[0].f_0;
        goto L_101403ef;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_1036ff99 *)&g_1036ff98.a_0[0].p_1)->a_0[0].f_0;
    ecx = 0u;
L_101403df:;
    if (((uint8_t)eax) == ((uint8_t)arg1))
    {
        goto L_101403f2;
    }
    if (((struct o_1036ff9b *)&g_1036ff9a.a_0[0].p_1)->a_0[(int32_t)ecx].f_0 != 0u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_1036ff9b *)&g_1036ff9a.a_0[0].p_1)->a_0[(int32_t)ecx].f_0;
        ecx = ecx + 1u;
        goto L_101403df;
    }
    eax = (eax & 0xffffff00u) | ((struct o_1036ff9b *)&g_1036ff9a.a_0[0].p_1)->a_0[(int32_t)ecx].f_0;
L_101403ef:;
    return (eax & 0xffffff00u) | 1u;
L_101403f2:;
    return (eax & 0xffffff00u) | g_1036ff98.a_0[(int32_t)ecx].f_0;
    return eax;
}
