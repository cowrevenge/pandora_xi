/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10133d70 */
#define XI_TYPED
#include "CTkInspect_OnDrawCalc_a_step_gcItemIndex_10133d70.h"
#include "CTkInspect_OnDrawCalc_a_step_gcItemIndex_shared_step_100fe910.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "equip_slot_index_from_id_10131680.h"
#include "get_font_by_index_101c8c30.h"

void CTkInspect_OnDrawCalc_a_step_gcItemIndex(struct o_10133d70_0 *self, uint32_t in_eax, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_20;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (in_eax & 0xffffff00u) | self->f_14f;
    t2 = self->f_150;
    *out_ecx = t2;
    t3 = (uint32_t)CTkInspect_fn_100eb490(t2, t1, out_edx);
    t4 = (*out_ecx);
    if (t3 == 0u)
    {
        goto L_10133e4a;
    }
    ecx = t4;
    ebx = t3;
    loc_4 = t3;
    if (((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 88))) < 1)
    {
        edx = self->a_0[0].f_8;
        ebp = 0u;
        goto L_10133df1;
    }
    edx = self->a_0[0].f_8;
    ebp = 0u;
    edi = 1u;
    loc_8 = 1u;
L_10133db1:;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t5 = equip_slot_index_from_id(edi, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((int16_t)t5) < 0)
    {
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (CTkInspect_OnDrawCalc_a_step_gcItemIndex_shared_step(ebx + 0x10u, (uint32_t)((int16_t)eax), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t9 = (*out_edx);
        self->a_22[(int32_t)((uint32_t)((int16_t)eax))] = (uint8_t)((uint8_t)t8);
        edx = t9;
        ebx = loc_4;
        ebp = ebp + ((uint8_t)t8);
        edi = loc_8;
    }
    if (((int32_t)((uint32_t)edi + 1u)) <= ((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 88))))
    {
        loc_8 = (uint32_t)edi + 1u;
        edi = (uint32_t)edi + 1u;
        goto L_10133db1;
    }
    ecx = (uint32_t)((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 88)));
L_10133df1:;
    *out_edx = edx;
    t10 = (get_font_by_index(1u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    t11 = (*out_edx);
    if (ebp == 0u)
    {
        eax = (uintptr_t)t10;
        ecx = self->a_0[0].f_8;
        edx = t11;
        edi = ((struct o_n23164 *)(*((uintptr_t *)eax)))->f_888;
        eax = *((uintptr_t *)eax);
        loc_20 = 5u;
    }
    else
    {
        eax = (uintptr_t)t10;
        ecx = self->a_0[0].f_8;
        edx = *((uintptr_t *)eax);
        edi = ((struct o_n23164 *)(*((uintptr_t *)eax)))->f_884;
        loc_20 = 0xbu;
    }
    *out_eax = eax;
    *out_edx = edx;
    t12 = (XI_AT(-36) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, loc_20, 0x11u, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = (*out_edx);
    *out_edi = edi;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-36) CTkMenuCtrlData_set_button_state((struct o_101190f0_0 *)self->a_0[0].f_8, 0x11u, edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    if (self->a_0[0].f_1c_4 != 2u)
    {
        goto L_10133e43;
    }
    *(uint8_t *)(self->a_0[0].f_8 + 97) = (uint8_t)1u;
    *out_edi = in_edi;
    return;
L_10133e43:;
    *(uint8_t *)(self->a_0[0].f_8 + 97) = (uint8_t)0u;
L_10133e4a:;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_OnDrawCalc_a_step_gcItemIndex(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CTkInspect_OnDrawCalc_a_step_gcItemIndex((struct o_10133d70_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
