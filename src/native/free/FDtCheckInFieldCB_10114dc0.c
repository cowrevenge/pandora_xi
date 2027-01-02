/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114dc0 */
#define XI_TYPED
#include "FDtCheckInFieldCB_10114dc0.h"
#include "GNString__copyData_101092c0.h"
#include "KmItem_fn_100fc160_100fc160.h"

uintptr_t FDtCheckInFieldCB(uintptr_t arg4, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = KmItem_fn_100fc160();
    t2 = (*out_edx);
    if (!(((uint32_t)t1 >> 8u) & 1u))
    {
        eax = t1;
        edx = t2;
        goto L_10114dd9;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    t3 = (XI_AT(-8) GNString__copyData((struct o_101092c0_0 *)arg4, (struct o_10001520_v178 *)(&g_1034f488), 0u, eax, 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return pnx_callee_eax;
L_10114dd9:;
    *out_edx = edx;
    t5 = (XI_AT(-8) GNString__copyData((struct o_101092c0_0 *)arg4, (struct o_10001520_v178 *)(&g_10357d7c), 0u, eax, 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return pnx_callee_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtCheckInFieldCB(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) FDtCheckInFieldCB((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
