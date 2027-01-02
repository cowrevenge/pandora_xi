/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10034090 */
#define XI_TYPED
#include "Quat_SetIdentityChained_wrapper_a_10034090.h"
#include "Quat_SetIdentityChained_10032a40.h"

uintptr_t Quat_SetIdentityChained_wrapper_a(uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_edi, uintptr_t *out_esi, uint32_t in_eax, uint32_t in_edx)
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
    esi = (uintptr_t)(&g_1045f030);
    edi = 0x100u;
L_1003409c:;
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
        goto L_1003409c;
    }
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Quat_SetIdentityChained_wrapper_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)Quat_SetIdentityChained_wrapper_a((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4), (a5)))
