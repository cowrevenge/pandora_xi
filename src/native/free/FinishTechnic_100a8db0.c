/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8db0 */
#define XI_TYPED
#include "FinishTechnic_100a8db0.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

uintptr_t FinishTechnic(uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((struct o_100a8db0_1 *)arg2)->f_68 == 0)
    {
        eax = arg2;
        edx = in_edx;
        goto L_100a8df6;
    }
    edi = (uintptr_t)((struct o_100a8db0_1 *)arg2)->f_68;
    eax = arg2;
L_100a8dc2:;
    *out_eax = eax;
    *out_edx = ((struct o_1005f6c0_v27 *)edi)->f_0;
    t1 = ((struct o_1005f6c0_v27 *)edi)->f_0;
    t2 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1005f6c0_v27 *)edi), (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t3;
        goto L_100a8def;
    }
    edx = t3;
    esi = t2;
    t4 = CYyObject_IsKindOf((uintptr_t *)esi, (uintptr_t)(&g_1032b7f8), edx, &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100a8def;
    }
    eax = t4;
    edx = t5;
    if (arg1 == esi)
    {
        goto L_100a8def;
    }
    if (((struct o_100a8d60_v9 *)esi)->f_ac == (uintptr_t)c_100a8db0)
    {
        goto L_100a8e01;
    }
L_100a8def:;
    if (((struct o_1005f6c0_v27 *)edi)->f_2c != 0)
    {
        edi = (uintptr_t)((struct o_1005f6c0_v27 *)edi)->f_2c;
        goto L_100a8dc2;
    }
L_100a8df6:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (XI_AT(-20) CXiSkeletonActor_ReleaseListEntriesMatching((struct o_100d44b0_0 *)arg2, 6u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_100a8e01:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FinishTechnic(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) FinishTechnic((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
