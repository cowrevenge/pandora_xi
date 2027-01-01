/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203680 */
#define XI_TYPED
#include "menu_raid2_fn_10203680_10203680.h"

uintptr_t menu_raid2_fn_10203680(uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t esi;
    if (((int32_t)arg2) >= ((int32_t)arg3))
    {
        edx = in_edx;
        goto L_102036ba;
    }
    eax = (uintptr_t)(&((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)arg2]);
    ecx = arg3 - arg2;
    ebx = in_ebx;
    esi = 0u;
L_102036a4:;
    if (ecx != 1u)
    {
        ecx = ecx - 1u;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_10201fb0_v0 *)eax)->f_0;
        esi = esi + (((struct o_10201fb0_v0 *)eax)->f_0 != 0u);
        eax = (uintptr_t)((((struct o_10201fb0_v0 *)eax) + (1)));
        goto L_102036a4;
    }
    edx = ((struct o_10201fb0_v0 *)eax)->f_0 != 0u;
    esi = esi + (((struct o_10201fb0_v0 *)eax)->f_0 != 0u);
    if (esi != 0u)
    {
        goto L_102036c4;
    }
L_102036ba:;
    *out_edx = edx;
    return arg1;
L_102036c4:;
    eax = arg1;
L_102036c8:;
    if (((int32_t)((uint32_t)eax - 1u)) >= ((int32_t)arg2))
    {
        eax = (uint32_t)eax - 1u;
    }
    else
    {
        eax = arg3 - 1u;
    }
    if (((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)eax)].f_0 == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)eax)].f_0;
        goto L_102036c8;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)eax)].f_0;
    *out_edx = (uint32_t)edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_raid2_fn_10203680(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)menu_raid2_fn_10203680((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
