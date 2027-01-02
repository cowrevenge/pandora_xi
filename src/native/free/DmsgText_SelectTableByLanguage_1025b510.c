/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025b510 */
#define XI_TYPED
#include "DmsgText_SelectTableByLanguage_1025b510.h"

void DmsgText_SelectTableByLanguage(uintptr_t arg1)
{
    uint32_t t1;
    uint32_t t2;
    if ((uint32_t)arg1 > 3u)
    {
        goto L_1025b56e;
    }
    switch ((uint32_t)arg1)
    {
        case 0:
            goto L_1025b520;
        case 2:
            goto L_1025b52b;
        case 1:
            goto L_1025b537;
        case 3:
            goto L_1025b54d;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1025b520:;
    *((struct x_XiDateTime ***)&g_10668c78.a_0[0].p_7ec) = g_1038ab08;
    return;
L_1025b52b:;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        goto L_1025b542;
    }
L_1025b537:;
    *((struct x_XiDateTime ***)&g_10668c78.a_0[0].p_7ec) = g_1038a548;
    return;
L_1025b542:;
    *((struct x_XiDateTime ***)&g_10668c78.a_0[0].p_7ec) = g_1038a388;
    return;
L_1025b54d:;
    t2 = ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    *((struct x_XiDateTime ***)&g_10668c78.a_0[0].p_7ec) = g_1038a548;
    if (((int8_t)t2) >= 0)
    {
        *((struct x_XiDateTime ***)&g_10668c78.a_0[0].p_7ec) = g_1038a708;
    }
L_1025b56e:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_SelectTableByLanguage(a0) DmsgText_SelectTableByLanguage((uintptr_t)(uintptr_t)(a0))
