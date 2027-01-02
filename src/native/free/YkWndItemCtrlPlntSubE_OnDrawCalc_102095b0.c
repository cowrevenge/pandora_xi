/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102095b0 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubE_OnDrawCalc_102095b0.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"
#include "gcItemStackSet_100ec080.h"

uintptr_t YkWndItemCtrlPlntSubE_OnDrawCalc(uintptr_t self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    int64_t q6;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ((struct o_102095b0_0 *)self)->a_0[0].f_24_4 = (uint32_t)((uint32_t)((struct o_102095b0_0 *)self)->a_0[0].f_24_4 - (uint32_t)t1);
    *out_edx = t3;
    {
        pnx_callee_eax = reg_eax;
        t4 = (XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_edx);
    ((struct o_102095b0_0 *)self)->a_0[0].f_1e_2 = (uint16_t)((uint16_t)(((struct o_102095b0_0 *)self)->a_0[0].f_1e_2 - ((uint16_t)t4)));
    if (((int16_t)((struct o_102095b0_0 *)self)->a_0[0].f_1e_2) >= 0)
    {
        edx = t5;
    }
    else
    {
        edx = t5;
        q6 = (int64_t)cow_muls(0x88888889u, (uint32_t)((struct o_102095b0_0 *)self)->a_0[0].f_24_4);
        t7 = (uint32_t)(((int32_t)(cow_qhi(q6) + (uint32_t)((struct o_102095b0_0 *)self)->a_0[0].f_24_4)) >> 5u);
        if (((int32_t)(t7 + (t7 >> 0x1fu))) >= 0)
        {
            ecx = ((struct o_102095b0_0 *)self)->a_0[0].f_24_4;
            edx = t7 + (t7 >> 0x1fu);
            if (((int32_t)((uint32_t)edx)) >= 60)
            {
                ((struct o_102095b0_0 *)self)->a_0[0].f_1e_2 = (uint16_t)((uint16_t)((((((int32_t)((uint32_t)edx)) >= 180) - 1u) & 0xfffffc7cu) + 0x708u));
                ecx = (((((int32_t)((uint32_t)edx)) >= 180) - 1u) & 0xfffffc7cu) + 0x708u;
            }
            else
            {
                ((struct o_102095b0_0 *)self)->a_0[0].f_1e_2 = (uint16_t)0x258u;
            }
        }
        else
        {
            ecx = ((struct o_102095b0_0 *)self)->a_0[0].f_24_4;
            ((struct o_102095b0_0 *)self)->a_0[0].f_1e_2 = (uint16_t)0x8700u;
        }
        t8 = (uint32_t)((int8_t)((struct o_102095b0_0 *)self)->a_0[0].f_1c_1);
        *out_edx = t8;
        gcItemStackSet(t8, (uintptr_t)c_10209520, self, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        t9 = (*out_edx);
        edx = t9;
    }
    if (((struct o_102095b0_0 *)self)->a_0[0].f_80_4 != 0)
    {
        eax = ((struct o_102095b0_0 *)self)->a_0[0].f_80_4;
    }
    else
    {
        eax = ((struct o_102095b0_0 *)self)->a_0[0].f_80_4;
        if (((struct o_102095b0_0 *)self)->a_0[0].f_84_4 != 0)
        {
            ecx = ((struct o_102095b0_0 *)self)->a_0[0].f_84_4;
            if (((int32_t)((struct o_102095b0_0 *)self)->a_0[0].f_28_4) < 0)
            {
                eax = ((struct o_102095b0_0 *)self)->a_0[0].f_28_4;
            }
            else
            {
                eax = ((struct o_102095b0_0 *)self)->a_0[0].f_28_4;
                *out_edx = edx;
                {
                    pnx_callee_eax = reg_eax;
                    t10 = (XI_AT(-12) XiAtelMess_expand_entry_text(0u, (struct o_101c8450_1 *)ecx, eax, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, (struct o_101c8450_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t11 = (*out_edx);
                ((struct o_102095b0_0 *)self)->a_0[0].f_80_4 = t10;
                eax = t10;
                edx = t11;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubE_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndItemCtrlPlntSubE_OnDrawCalc((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
