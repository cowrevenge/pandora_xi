/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2a60 */
#define XI_TYPED
#include "YkWndItemSubA_on_key_confirm_or_cancel_step_GetItemDataMenber_101e2a60.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_tskill2_fn_101e0e30_101e0e30.h"

void YkWndItemSubA_on_key_confirm_or_cancel_step_GetItemDataMenber(struct o_100eafc0_v8 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_101dbdb0_2 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 != 0)
    {
        *out_eax = arg1->f_0;
        *out_edx = in_edx;
        t1 = arg1->f_0;
        t2 = ((struct o_101dbdb0_2 *)(XI_AT(-12) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, t1, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t3 = (*out_edx);
        if (t2 != 0)
        {
            eax = (uintptr_t)t2;
            edx = t3;
            if ((*((struct o_101dbdb0_2 *)eax)->f_14b4) == 8u)
            {
                ecx = (uintptr_t)((struct o_101dbdb0_2 *)eax)->f_14b4;
                *out_ecx = (uintptr_t)((uint16_t *)ecx);
                t4 = (uint32_t)(XI_AT(-16) YkMyroom_fn_101cc0d0((uintptr_t)((uint16_t *)(*out_ecx)), 0x77u, 0u, (uintptr_t)((struct o_101dbdb0_2 *)eax), reg_ebx, edx, &pnx_callee_ebx, out_ecx, out_edx));
                t5 = (*out_ecx);
                t6 = (*out_edx);
                if (((uint8_t)t4) == 0u)
                {
                    eax = t4;
                    ecx = t5;
                    edx = t6;
                    goto L_101e2ab3;
                }
                eax = t4;
                edx = t6;
                t7 = ((uint32_t)edx & 0xffff0000u) | arg1->f_0;
                t8 = (((uint32_t)eax) & 0xffffff00u) | arg1->f_2;
                *out_eax = t8;
                *out_edx = t7;
                t9 = g_106634ac;
                t10 = (uint32_t)(XI_AT(-20) menu_tskill2_fn_101e0e30((struct o_101e0e30_0 *)t9, t8, t7, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
                t11 = (*out_ecx);
                t12 = (*out_edx);
                if (((uint8_t)t10) != 0u)
                {
                    goto L_101e2ab8;
                }
                eax = t10;
                ecx = t11;
                edx = t12;
            L_101e2ab3:;
                (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            }
        }
    }
L_101e2ab8:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubA_on_key_confirm_or_cancel_step_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkWndItemSubA_on_key_confirm_or_cancel_step_GetItemDataMenber((struct o_100eafc0_v8 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
