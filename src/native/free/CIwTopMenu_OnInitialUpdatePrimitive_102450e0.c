/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102450e0 */
#define XI_TYPED
#include "CIwTopMenu_OnInitialUpdatePrimitive_102450e0.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"

uintptr_t CIwTopMenu_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_102450e0_1 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_102450e0_v4 *t1;
    struct o_102450e0_v4 *t2;
    struct o_10140400_18 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10140400_18 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            goto E_102450f9;
        case 2:
            eax = (uintptr_t)((struct o_10140400_18 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            goto E_10245118;
        default:
            break;
    }
    t1 = self->f_8;
    t1->f_69 = (uint8_t)0u;
    t2 = self->f_8;
    t2->f_d0 = (uint8_t)1u;
    *out_eax = (uintptr_t)t1;
    *out_edx = (uintptr_t)t2;
    t3 = ((struct o_10140400_18 *)(XI_AT(-4) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)self->f_8, (*out_eax), (uintptr_t)self->f_8, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
    t4 = (*out_edx);
    eax = (uintptr_t)t3;
    edx = t4;
E_102450f9:;
    ((struct o_1013e880_t32 *)eax)->f_4c = (uint8_t)1u;
    *out_eax = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    *out_edx = edx;
    t5 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t6 = XI_CALL_AT(0, (uintptr_t)((struct o_10017f10_v227 *)t5)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 8u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0x78u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0xau);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10245118:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwTopMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CIwTopMenu_OnInitialUpdatePrimitive(((a0) == 0x102450f9u ? 1u : (a0) == 0x10245118u ? 2u : 0u), (struct o_102450e0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
