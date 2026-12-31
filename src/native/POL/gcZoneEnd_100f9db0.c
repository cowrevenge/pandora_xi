/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9db0 */
#define XI_TYPED
#include "gcZoneEnd_100f9db0.h"
#include "gcZoneDelete_100f9df0.h"
#include "gcZoneEnd_touch_globals_helper_100f9da0.h"

uintptr_t gcZoneEnd(uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (g_104dfd94 != 0)
    {
        eax = g_104dfd94;
        goto L_100f9dbc;
    }
    eax = g_104dfd94;
    return (uint32_t)eax & 0xffffff00u;
L_100f9dbc:;
    if (((struct o_100f9ca0_v1 *)eax)->f_40e40 == 0u)
    {
        ecx = ((struct o_100f9ca0_v1 *)eax)->f_40e40;
        edx = in_edx;
        goto L_100f9de3;
    }
    ecx = ((struct o_100f9ca0_v1 *)eax)->f_40e40;
    edx = in_edx;
    esi = 0u;
L_100f9dc9:;
    t1 = (uintptr_t)((struct o_100f9db0_v6 *)eax)->a_0[(int32_t)esi].f_0;
    (XI_AT(-12) gcZoneDelete(t1, (*out_eax), ecx, out_eax, out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((esi + 1u) < ((struct o_100f9ca0_v1 *)g_104dfd94)->f_40e40)
    {
        eax = g_104dfd94;
        ecx = t2;
        edx = t3;
        esi = esi + 1u;
        goto L_100f9dc9;
    }
    eax = g_104dfd94;
    ecx = t2;
    edx = t3;
L_100f9de3:;
    *out_eax = eax;
    t4 = (gcZoneEnd_touch_globals_helper(out_eax), (uint32_t)(*out_eax));
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneEnd(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) gcZoneEnd((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
