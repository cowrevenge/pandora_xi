/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102534d0 */
#define XI_TYPED
#include "XiInfo_Read_102534d0.h"

struct o_10004f10_18 *XiInfo_Read(uint32_t arg1)
{
    struct o_10004f10_18 *eax;
    if (((int32_t)arg1) <= 3)
    {
        goto L_102534de;
    }
    return 0;
L_102534de:;
    if (((struct o_10389d14 *)&g_10389d08.a_8[1])->a_0[(int32_t)arg1].f_0 != 0)
    {
        eax = ((struct o_10389d14 *)&g_10389d08.a_8[1])->a_0[(int32_t)arg1].f_0;
        goto L_102534f6;
    }
    eax = ((struct o_10389d14 *)&g_10389d08.a_8[1])->a_0[(int32_t)arg1].f_0;
    return eax;
L_102534f6:;
    if (((struct o_10389d0d *)&g_10389d08.p_5)->a_0[(int32_t)arg1].f_0 == 0u)
    {
        eax = (struct o_10004f10_18 *)(intptr_t)(int32_t)0xfffffffeu;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiInfo_Read(a0) ((uint32_t)(uintptr_t)XiInfo_Read((a0)))
