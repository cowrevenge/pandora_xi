/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138700 */
#define XI_TYPED
#include "CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_inner_step_10138700.h"

struct o_10004f10_18 *CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_inner_step(uint32_t arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (g_105781dc & 1u)
    {
        goto L_101387e5;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_105781dc;
    g_105781dc = (uint8_t)((uint8_t)(((uint32_t)eax) | 1u));
    if ((((struct o_10001240_v326 *)g_10456a28)->f_18_1 & 0x80u) == 0u)
    {
        eax = g_10456a28;
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    }
    else
    {
        eax = g_10456a28;
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        if (ecx == 2u)
        {
            goto L_1013872d;
        }
        if (ecx != 3u)
        {
            goto L_10138732;
        }
    L_1013872d:;
        ecx = 1u;
    }
L_10138732:;
    g_1036f94e = (uint8_t)((uint8_t)((ecx != 0) + 9u));
    if ((((struct o_10138700_v5 *)eax)->f_18 & 0x80u) == 0u)
    {
        ecx = ((struct o_10138700_v5 *)eax)->f_8;
    }
    else
    {
        ecx = ((struct o_10138700_v5 *)eax)->f_8;
        if (((uint32_t)ecx) == 2u)
        {
            goto L_10138752;
        }
        if (((uint32_t)ecx) != 3u)
        {
            goto L_10138757;
        }
    L_10138752:;
        ecx = 1u;
    }
L_10138757:;
    g_1036f94f = (uint8_t)((uint8_t)((((uint32_t)ecx) != 0u) + 7u));
    if ((((struct o_10138700_v5 *)eax)->f_18 & 0x80u) == 0u)
    {
        ecx = ((struct o_10138700_v5 *)eax)->f_8;
    }
    else
    {
        ecx = ((struct o_10138700_v5 *)eax)->f_8;
        if (((uint32_t)ecx) == 2u)
        {
            goto L_10138777;
        }
        if (((uint32_t)ecx) != 3u)
        {
            goto L_1013877c;
        }
    L_10138777:;
        ecx = 1u;
    }
L_1013877c:;
    g_1036f950 = (uint8_t)((uint8_t)((((uint32_t)ecx) == 0u) + 9u));
    if ((((struct o_10138700_v5 *)eax)->f_18 & 0x80u) == 0u)
    {
        ecx = ((struct o_10138700_v5 *)eax)->f_8;
    }
    else
    {
        ecx = ((struct o_10138700_v5 *)eax)->f_8;
        if (((uint32_t)ecx) == 2u)
        {
            goto L_1013879c;
        }
        if (((uint32_t)ecx) != 3u)
        {
            goto L_101387a1;
        }
    L_1013879c:;
        ecx = 1u;
    }
L_101387a1:;
    g_1036f952 = (uint8_t)6u;
    g_1036f956 = (uint8_t)0xbu;
    g_1036f957 = (uint8_t)0xbu;
    g_1036f951 = (uint8_t)((uint8_t)((((uint32_t)ecx) == 0u) + 7u));
    g_1036f953 = (uint8_t)9u;
    g_1036f954 = (uint8_t)5u;
    g_1036f955 = (uint8_t)0xau;
    return &g_1036f940.a_0[(int32_t)arg1];
L_101387e5:;
    return &g_1036f940.a_0[(int32_t)arg1];
    return ((struct o_10004f10_18 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_inner_step(a0, a1) ((uint32_t)(uintptr_t)CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_inner_step((a0), (uintptr_t)(uintptr_t)(a1)))
