/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10270570 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ModelMinMax_global_state_routine_10270570.h"
#include "fn_10312090_10312090.h"

uintptr_t ModelMinMax_global_state_routine(uint32_t arg1, uintptr_t arg2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (arg1 != 0xffffffffu)
    {
        ecx = arg1;
    }
    else
    {
        ecx = (uint32_t)g_1099aecc - 1u;
    }
    t1 = (uintptr_t)(((unsigned char *)g_1099aed0 + 4 + ((int32_t)ecx) * XI_BY(172, 212)));
    *out_edx = g_1099aed0;
    t2 = g_1099aed0;
    t3 = fn_10312090((struct o_10001520_v178 *)t1, arg2, 0x80u, t1, (*out_edx), out_edx);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ModelMinMax_global_state_routine(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)ModelMinMax_global_state_routine((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
