/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e440 */
#define XI_TYPED
#include "MenuPanels_FindByName_wrapper_1021e440.h"
#include "MenuPanels_FindByName_1021e3b0.h"

uint32_t MenuPanels_FindByName_wrapper(uintptr_t self, struct o_1021e440_1 *arg1, struct o_10001520_v178 *arg2, uintptr_t arg3, uint32_t in_cf, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10004f10_18 *eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg1->a_0[0].f_0 == 0)
    {
        edx = in_edx;
        ebp = 0u;
    }
    else
    {
        eax = arg1->a_0[0].f_0;
        ecx = self;
        edx = in_edx;
        ebp = 0u;
        esi = (uintptr_t)arg2;
        edi = (uintptr_t)arg1;
    L_1021e458:;
        *out_eax = (uintptr_t)eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t1 = (XI_AT(-28) MenuPanels_FindByName(0u, eax, arg3, in_cf, eax, ebp, in_ebx, (uintptr_t)((struct o_101ae720_v125 *)edi), edx, (uintptr_t)((uint32_t *)esi), (uintptr_t)((struct o_101ae720_v125 *)edi), (struct o_10004f10_18 *)((uint32_t *)esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *((uint32_t *)esi) = t1;
        if (t1 == 0u)
        {
            ecx = t2;
            edx = t3;
        }
        else
        {
            ecx = t2;
            edx = t3;
            ebp = ebp + 1u;
        }
        if (((struct o_101ae720_v125 *)edi)[1].f_0 != 0)
        {
            eax = ((struct o_101ae720_v125 *)edi)[1].f_0;
            esi = (uintptr_t)(((uint32_t *)esi) + (1));
            edi = (uintptr_t)((((struct o_101ae720_v125 *)edi) + (1)));
            goto L_1021e458;
        }
    }
    *out_edx = edx;
    return ebp;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_FindByName_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) MenuPanels_FindByName_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_1021e440_1 *)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
