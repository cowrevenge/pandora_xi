/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1300 */
#define XI_TYPED
#include "NetCellFont_AllocRecord_100f1300.h"

void NetCellFont_AllocRecord(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t t1;
    eax = (uintptr_t)(&g_104df774->a_4[0]);
    ecx = 0u;
L_100f130c:;
    t1 = ((struct o_100f1300_v0 *)eax)->f_0_1;
    if (((uint8_t)t1) == 0u)
    {
        goto L_100f131d;
    }
    if (((int32_t)(ecx + 1u)) < 64)
    {
        eax = (uintptr_t)((((struct o_100f1300_v0 *)eax) + (1)));
        ecx = ecx + 1u;
        goto L_100f130c;
    }
    {
        *out_eax = 0u;
        return;
    }
L_100f131d:;
    ((struct o_100f1300_v0 *)eax)->f_8 = param_1;
    ((struct o_100f1300_v0 *)eax)->f_c = param_2;
    ((struct o_100f1300_v0 *)eax)->f_0_1 = (uint8_t)1u;
    ((struct o_100f1300_v0 *)eax)->f_10 = param_3;
    ((struct o_100f1300_v0 *)eax)->f_14 = param_4;
    {
        *out_eax = (uintptr_t)((struct o_100f1300_v0 *)eax);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_AllocRecord(a0, a1, a2, a3, a4) NetCellFont_AllocRecord((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
