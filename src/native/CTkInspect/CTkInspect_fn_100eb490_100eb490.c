/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb490 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkInspect_fn_100eb490_100eb490.h"

uintptr_t CTkInspect_fn_100eb490(uintptr_t arg1, uintptr_t arg2, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    if (g_104dfd98 != 0)
    {
        edx = g_104dfd98;
        goto L_100eb49d;
    }
    edx = g_104dfd98;
    *out_edx = edx;
    return 0u;
L_100eb49d:;
    if (((uint8_t)arg2) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)edx + XI_BY(0x9868, 0x98a0) + ((int32_t)((uint32_t)arg1)) * XI_BY(3564, 3892) + ((uint8_t)arg2) * XI_BY(44, 48)));
        goto L_100eb4db;
    }
    eax = (uintptr_t)(((unsigned char *)edx + XI_BY(0x9868, 0x98a0) + ((int32_t)((uint32_t)arg1)) * XI_BY(3564, 3892) + ((uint8_t)arg2) * XI_BY(44, 48)));
    if (((struct o_1007fcc0_v751 *)eax)->f_0 != 0u)
    {
        goto L_100eb4e5;
    }
    ((struct o_1007fcc0_v751 *)eax)->f_4 = 0u;
    ((struct o_1007fcc0_v751 *)eax)->f_0 = (uint16_t)0xffffu;
    *out_edx = edx;
    return eax;
L_100eb4db:;
    eax = (uint32_t)eax & (-((*((uint16_t *)eax)) != 0u));
L_100eb4e5:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uint32_t)(uintptr_t)CTkInspect_fn_100eb490((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
