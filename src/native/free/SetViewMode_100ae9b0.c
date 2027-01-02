/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ae9b0 */
#define XI_TYPED
#include "SetViewMode_100ae9b0.h"
#include "XiControlActor_IsFirstPersonView_100a8cc0.h"

uintptr_t SetViewMode(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] == 0)
    {
        goto L_100ae9dd;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
    if (!(((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u) & 1u))
    {
        goto L_100ae9dd;
    }
    ecx = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u;
    t1 = arg_0x4;
    arg_0x4 = t1;
    *out_edx = t1;
    {
        *out_ecx = ecx;
        reg_eax = (XI_AT(0) XiControlActor_IsFirstPersonView(arg_0x4, out_ecx));
    }
    return reg_eax;
L_100ae9dd:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetViewMode(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) SetViewMode((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))))
