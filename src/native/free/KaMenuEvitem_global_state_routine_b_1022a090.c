/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a090 */
#define XI_TYPED
#include "KaMenuEvitem_global_state_routine_b_1022a090.h"
#include "KaListBox_KaListBox_switch_routine_10229ca0.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"

uintptr_t KaMenuEvitem_global_state_routine_b(struct o_1004e8d0_v12818 *arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10148d00_v46 *t4;
    uintptr_t t5;
    uintptr_t t6;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (g_106671d4 == 0)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            ecx = (uintptr_t)g_106671d4;
            *out_eax = in_eax;
            *out_edx = in_edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                reg_ecx = ecx;
                t1 = (uint32_t)((XI_AT(-28) KaMenuMagicSel_fn_10221900(0u, 0x61u, 0u, 8u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
            }
            t2 = (*out_edx);
            *out_edx = t2;
            (XI_AT(-20) KaListBox_SetListCnt((struct o_10221a80_0 *)g_106671d4, 0x61u, 0u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx));
            t3 = (*out_edx);
            t4 = g_106671d4;
            t4->f_1c = (uintptr_t)c_1022a110;
            eax = (uintptr_t)t4;
            ecx = (uintptr_t)g_106671d4;
            edx = t3;
            esi = 0u;
        L_1022a0d4:;
            if (((int32_t)esi) >= 0)
            {
                if (((int32_t)esi) < ((int32_t)((struct o_10229f00_v29 *)ecx)->f_44))
                {
                    if (((esi * 8u) + (uint32_t)((struct o_10229f00_v29 *)ecx)->f_20) == 0u)
                    {
                        eax = (esi * 8u) + (uint32_t)((struct o_10229f00_v29 *)ecx)->f_20;
                        edx = ((struct o_10229f00_v29 *)ecx)->f_20;
                    }
                    else
                    {
                        eax = (esi * 8u) + (uint32_t)((struct o_10229f00_v29 *)ecx)->f_20;
                        edx = ((struct o_10229f00_v29 *)ecx)->f_20;
                        *out_eax = (uintptr_t)((struct o_10001520_v178 *)eax);
                        *out_edx = edx;
                        t5 = KaListBox_KaListBox_switch_routine(esi, (struct o_100013c0_t3 *)((struct o_10001520_v178 *)eax), (struct o_10229ca0_2 *)arg1);
                        t6 = (*out_edx);
                        eax = t5;
                        ecx = (uintptr_t)g_106671d4;
                        edx = t6;
                    }
                }
            }
            if (((int32_t)(esi + 1u)) < 97)
            {
                esi = esi + 1u;
                goto L_1022a0d4;
            }
            ((struct o_10229f00_v29 *)ecx)->f_8a = (uint8_t)1u;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitem_global_state_routine_b(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) KaMenuEvitem_global_state_routine_b((struct o_1004e8d0_v12818 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
