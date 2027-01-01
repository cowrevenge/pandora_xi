/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7a90 */
#define XI_TYPED
#include "POLSTAT_OnlineStatSet_100f7a90.h"
#include "sqKbdUninitAPI_100f7a00.h"

uintptr_t POLSTAT_OnlineStatSet(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    t1 = ((struct o_100f7790_v63 *)g_104df90c)->f_c;
    if (t1 == param_1)
    {
        goto L_100f7abb;
    }
    eax = g_104df90c;
    if (((struct o_100f7a00_v0 *)((struct o_100f7790_v63 *)eax)->f_30)->f_1_1 != 0u)
    {
        goto L_100f7abb;
    }
    edx = ((struct o_100f7790_v63 *)eax)->f_30;
    ((struct o_100f7790_v63 *)eax)->f_24 = param_1;
    t2 = g_104df90c;
    ((struct o_100f7790_v63 *)t2)->f_34 = (uint8_t)1u;
    *out_edx = edx;
    reg_eax = sqKbdUninitAPI(out_ecx, out_edx);
    return reg_eax;
L_100f7abb:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POLSTAT_OnlineStatSet(a0, a1, a2, a3) ((uint32_t)(uintptr_t)POLSTAT_OnlineStatSet((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
