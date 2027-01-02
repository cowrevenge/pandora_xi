/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233ba0 */
#define XI_TYPED
#include "KaListBoxSubA_menu_guide_01_10233ba0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KaListBox_KaListBox_do_GetItemDataMenber_10234540.h"

void KaListBoxSubA_menu_guide_01(uintptr_t param_1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10233ba0_v26 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = ((uint32_t)((int16_t)param_1)) + 0xf620u;
    *out_eax = t1;
    t2 = ((struct o_10233ba0_v26 *)(XI_AT(-12) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, t1, (*out_eax), reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t3 = (*out_edx);
    eax = (uintptr_t)t2;
    edx = t3;
    if (((struct o_10233ba0_v26 *)eax) != 0)
    {
        if (((struct o_10233ba0_v26 *)eax)->f_1594 != 0)
        {
            eax = (uintptr_t)((struct o_10233ba0_v26 *)eax)->f_1594;
            t4 = *((uint16_t *)eax);
            if (((uint16_t)t4) != 0u)
            {
                if ((*((uintptr_t *)&g_10668c78.a_0[0].p_260)) != 0)
                {
                    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_260);
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t5 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10386a38), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t6 = (*out_edx);
                    eax = t5;
                    edx = t6;
                    ((XI_AT(-12) KaListBox_KaListBox_do_GetItemDataMenber(0u, *((uintptr_t *)&g_10668c78.a_0[0].p_260), param_1, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
            }
        }
    }
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBoxSubA_menu_guide_01(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) KaListBoxSubA_menu_guide_01((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
