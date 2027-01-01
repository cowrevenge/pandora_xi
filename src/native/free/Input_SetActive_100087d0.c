/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100087d0 */
#define XI_TYPED
#include "Input_SetActive_100087d0.h"

uintptr_t Input_SetActive(uintptr_t self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (arg1 != 6u)
    {
        goto L_100087e3;
    }
    if (arg2 == 0)
    {
        goto L_100087e3;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | 1u;
L_100087e5:;
    if (((struct o_10018850_v153 *)g_10455c20)->f_88 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)((struct o_10018850_v153 *)g_10455c20)->f_88;
        if (((uint8_t)ecx) == 0u)
        {
            loc_4 = (uintptr_t)((uintptr_t *)eax);
            *out_edx = *((uintptr_t *)eax);
            t2 = *((uintptr_t *)eax);
            XI_CALL_AT(0, (uintptr_t)((struct o_100087d0_v7 *)t2)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)loc_4);
            t3 = (*out_edx);
            edx = t3;
        }
        else
        {
            loc_4 = (uintptr_t)((uintptr_t *)eax);
            *out_edx = in_edx;
            XI_CALL_AT(0, (uintptr_t)((struct o_100087d0_v7 *)(*((uintptr_t *)eax)))->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)eax)), (uintptr_t)0u, 1u, (uintptr_t)loc_4);
            t1 = (*out_edx);
            edx = t1;
        }
    }
    if (((struct o_10018850_v153 *)g_10455c20)->f_90 == 0)
    {
        eax = ((struct o_10018850_v153 *)g_10455c20)->f_90;
    }
    else
    {
        eax = ((struct o_10018850_v153 *)g_10455c20)->f_90;
        reg_eax = eax;
        t4 = XI_CALL_AT(0, (uintptr_t)(*((struct o_100446a0_v319 **)eax))->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100446a0_v319 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)eax);
        eax = t4;
    }
    return eax;
L_100087e3:;
    ecx = (uint32_t)self & 0xffffff00u;
    goto L_100087e5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Input_SetActive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) Input_SetActive((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
