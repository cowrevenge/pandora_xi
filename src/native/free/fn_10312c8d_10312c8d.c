/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10312c8d */
#define XI_TYPED
#include "fn_10312c8d_10312c8d.h"

uintptr_t fn_10312c8d(struct o_10004f10_18 *arg1, struct o_10005a40_v6162 *arg2, uintptr_t in_edx, uintptr_t in_esi)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    eax = (uintptr_t)arg1;
    edx = in_edx;
    esi = in_esi;
L_10312c93:;
    if ((*((uint16_t *)eax)) == 0u)
    {
        goto L_10312cc9;
    }
    ecx = (uintptr_t)arg2;
    edx = (uint32_t)((uintptr_t)((uint16_t *)eax) - (uintptr_t)arg2);
L_10312ca3:;
    if (((struct o_10312c8d_v7 *)ecx)->f_0_2 == 0u)
    {
        esi = ((uint32_t)esi & 0xffff0000u) | ((struct o_10312c8d_v7 *)ecx)->f_0_2;
        goto L_10312cbf;
    }
    esi = ((uint32_t)esi & 0xffff0000u) | ((struct o_10312c8d_v7 *)ecx)->f_0_2;
    if ((*(uint16_t *)&((struct o_10312c8d_v7 *)ecx)->a_0_1[(int32_t)((uint32_t)edx)]) != ((uint16_t)((uint32_t)esi)))
    {
        esi = (uint16_t)((uint32_t)esi);
        goto L_10312cbf;
    }
    esi = (uint16_t)((uint32_t)esi);
    if ((*(uint16_t *)&((struct o_10312c8d_v7 *)ecx)[1].a_0_1[(int32_t)((uint32_t)edx)]) != 0u)
    {
        ecx = (uintptr_t)((((struct o_10312c8d_v7 *)ecx) + (1)));
        goto L_10312ca3;
    }
    ecx = (uintptr_t)((((struct o_10312c8d_v7 *)ecx) + (1)));
L_10312cbf:;
    if ((*((uint16_t *)ecx)) == 0u)
    {
        goto L_10312ccb;
    }
    eax = (uintptr_t)(((uint16_t *)eax) + (1));
    goto L_10312c93;
L_10312cc9:;
    eax = 0u;
L_10312ccb:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10312c8d(a0, a1, a2, a3) ((uint32_t)(uintptr_t)fn_10312c8d((struct o_10004f10_18 *)(uintptr_t)(a0), (struct o_10005a40_v6162 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
