/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233ef0 */
#define XI_TYPED
#include "KaListBoxSubA_OnDrawCalc_step_free_buffers_10233ef0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"

void KaListBoxSubA_OnDrawCalc_step_free_buffers(struct o_10233ef0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    ((XI_AT(-12) KaListBox_free_buffers((struct o_10221a30_0 *)self, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t1 = (*out_edx);
    t2 = self->f_66;
    *out_edx = t1;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-28) KaMenuMagicSel_fn_10221900(0u, 0u, t2, t2, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    t4 = self->f_66;
    *out_edx = t3;
    (XI_AT(-20) KaListBox_SetListCnt((struct o_10221a80_0 *)self, t4, 0u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = self->f_66;
    self->f_1c = (uintptr_t)c_10233dc0;
    if (((uint8_t)t7) == 0u)
    {
        edx = t6;
        goto L_10233f43;
    }
    eax = 0u;
    edx = t6;
L_10233f2a:;
    *out_edx = edx;
    (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0u, ((uint32_t)eax) + 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)self->f_66))
    {
        eax = ((uint32_t)eax) + 1u;
        edx = t8;
        goto L_10233f2a;
    }
    edx = t8;
L_10233f43:;
    if (((int32_t)self->f_66) < 8)
    {
        eax = self->f_66;
        edi = ((uint32_t)eax) + 1u;
    L_10233f50:;
        *out_eax = eax;
        *out_edx = edx;
        t9 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0x10u, edi, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t10 = (*out_edx);
        if (((int32_t)((uint32_t)edi + 1u)) < 9)
        {
            eax = t9;
            edx = t10;
            edi = (uint32_t)edi + 1u;
            goto L_10233f50;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBoxSubA_OnDrawCalc_step_free_buffers(a0, a1, a2, a3, a4, a5) (XI_SP(a2) KaListBoxSubA_OnDrawCalc_step_free_buffers((struct o_10233ef0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
