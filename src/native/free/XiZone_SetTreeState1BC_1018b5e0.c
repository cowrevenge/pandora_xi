/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b5e0 */
#define XI_TYPED
#include "XiZone_SetTreeState1BC_1018b5e0.h"
#include "XiZone_UpdateTree_101889e0.h"
#include "ZoneMap_ForEachFindKind5A_101875e0.h"
#include "ZoneMap_ForEachFindKind5B_101875c0.h"

uint32_t XiZone_SetTreeState1BC(struct o_1018b5e0_0 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    struct o_1018b5e0_v4 *ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (self->f_1bc != arg1)
    {
        eax = self->f_1bc;
        self->f_1bc = arg1;
        edx = in_edx;
        esi = (uintptr_t)self;
    L_1018b5f8:;
        *out_edi = arg1;
        t1 = ((XI_AT(-12) XiZone_UpdateTree((struct o_101889e0_0 *)((struct o_1018b5e0_v4 *)esi), eax, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t2 = (*out_edx);
        if (arg1 == 0)
        {
            eax = t1;
            ecx = ((struct o_1018b5e0_v4 *)esi);
            edx = t2;
            *out_edx = edx;
            t5 = (XI_AT(-12) ZoneMap_ForEachFindKind5A((struct o_101875c0_0 *)ecx, reg_esi, &pnx_callee_esi, eax, (*out_edx)));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
        else
        {
            eax = t1;
            ecx = ((struct o_1018b5e0_v4 *)esi);
            edx = t2;
            *out_edx = edx;
            t3 = (XI_AT(-12) ZoneMap_ForEachFindKind5B((struct o_101875c0_0 *)ecx, reg_esi, reg_esi, reg_esi, &pnx_callee_esi, eax, (*out_edx)));
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
        if (((struct o_1018b5e0_v4 *)esi)->f_4 != 0)
        {
            esi = (uintptr_t)((struct o_1018b5e0_v4 *)esi)->f_4;
            goto L_1018b5f8;
        }
    }
    *out_edi = in_edi;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_SetTreeState1BC(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) XiZone_SetTreeState1BC((struct o_1018b5e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
