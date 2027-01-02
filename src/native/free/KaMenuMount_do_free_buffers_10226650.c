/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226650 */
#define XI_TYPED
#include "KaMenuMount_do_free_buffers_10226650.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "KaMenuMount_do_free_buffers_inner_step_10226600.h"
#include "MenuPanels_TestBit_wrapper_102264e0.h"

void KaMenuMount_do_free_buffers(struct o_10226650_0 *param_1, uintptr_t param_2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((XI_AT(-20) KaListBox_free_buffers((struct o_10221a30_0 *)param_1, in_edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)param_1;
        t3 = ((XI_AT(-36) KaMenuMagicSel_fn_10221900((uintptr_t)c_102266e0, 0x40u, 0u, 0xcu, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    ebx = 0u;
    esi = 0u;
L_10226670:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (KaMenuMount_do_free_buffers_inner_step(ebx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    *out_eax = eax;
    *out_edx = edx;
    t9 = MenuPanels_TestBit_wrapper(eax, (uint32_t)(*out_eax));
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
    loc_4 = (uint32_t)eax;
    eax = t9;
    if (((uint8_t)eax) != 0u)
    {
        if (((int32_t)esi) >= 0)
        {
            if (((int32_t)esi) < ((int32_t)param_1->f_44))
            {
                if ((((uint32_t)esi * 8u) + (uint32_t)param_1->f_20) == 0u)
                {
                    eax = ((uint32_t)esi * 8u) + (uint32_t)param_1->f_20;
                }
                else
                {
                    eax = ((uint32_t)esi * 8u) + (uint32_t)param_1->f_20;
                    ((struct o_100013c0_t3 *)eax)->f_0 = loc_4;
                    ecx = loc_4;
                    esi = esi + 1u;
                }
            }
        }
    }
    if (((int32_t)(ebx + 1u)) < 64)
    {
        ebx = ebx + 1u;
        goto L_10226670;
    }
    (XI_AT(-28) KaListBox_SetListCnt((struct o_10221a80_0 *)param_1, esi, 0u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t12 = (*out_edx);
    edx = t12;
    param_1->f_58 = 1u;
    if (((int32_t)param_2) < ((int32_t)esi))
    {
        eax = param_2;
    }
    else
    {
        eax = esi - 1u;
    }
    (XI_AT(-24) KaListBox_SetCursor((struct o_10221b90_0 *)param_1, eax, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMount_do_free_buffers(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) KaMenuMount_do_free_buffers((struct o_10226650_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
