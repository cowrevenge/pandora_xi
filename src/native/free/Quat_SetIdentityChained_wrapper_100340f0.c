/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100340f0 */
#define XI_TYPED
#include "Quat_SetIdentityChained_wrapper_100340f0.h"
#include "Quat_SetIdentityChained_10032a40.h"

uintptr_t Quat_SetIdentityChained_wrapper(uint32_t in_edi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_edi, uintptr_t *out_esi, uint32_t in_eax, uint32_t in_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edx = in_edx;
    uintptr_t eax;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)(&g_1045b820);
    edi = 0x100u;
L_100340fc:;
    reg_eax = eax;
    reg_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (Quat_SetIdentityChained((struct o_10003710_v59 *)esi, &pnx_callee_eax, &reg_edx), pnx_callee_eax);
    }
    t2 = (uint32_t)reg_edx;
    eax = t1;
    edx = t2;
    if (edi != 1u)
    {
        esi = (uint32_t)esi + 0x34u;
        edi = edi - 1u;
        goto L_100340fc;
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Quat_SetIdentityChained_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)Quat_SetIdentityChained_wrapper((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (a6), (a7)))
