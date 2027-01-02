/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a460 */
#define XI_TYPED
#include "menu_raid2_fn_1020a460_1020a460.h"
#include "YkWndList_SetItem_101f7020.h"
#include "operator_delete_10311bf0.h"

uintptr_t menu_raid2_fn_1020a460(struct o_1020a460_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    self->f_34 = 0u;
    self->f_49 = (uint8_t)1u;
    *out_edx = in_edx;
    t1 = (XI_AT(-20) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (g_106644e4 == 0)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = g_106644e4;
        if (((struct o_1020a420_v4 *)esi)->f_18 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1020a420_v4 *)esi)->f_18;
        }
        else
        {
            if (((struct o_1020a420_v4 *)esi)->f_1c != 0)
            {
                eax = ((struct o_1020a420_v4 *)esi)->f_1c;
                *out_ecx = ecx;
                *out_edx = edx;
                (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
                t4 = (uint32_t)(*out_ecx);
                t5 = (*out_edx);
                ((struct o_1020a420_v4 *)esi)->f_1c = 0u;
                ecx = t4;
                edx = t5;
            }
            if (((struct o_1020a420_v4 *)esi)->f_20 == 0)
            {
                eax = ((struct o_1020a420_v4 *)esi)->f_20;
            }
            else
            {
                eax = ((struct o_1020a420_v4 *)esi)->f_20;
                *out_eax = eax;
                t6 = (uint32_t)(XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
                ((struct o_1020a420_v4 *)esi)->f_20 = 0u;
                eax = t6;
            }
            ((struct o_1020a420_v4 *)esi)->f_0 = 0xffffffffu;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_raid2_fn_1020a460(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_raid2_fn_1020a460((struct o_1020a460_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
