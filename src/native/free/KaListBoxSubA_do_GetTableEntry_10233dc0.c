/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233dc0 */
#define XI_TYPED
#include "KaListBoxSubA_do_GetTableEntry_10233dc0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_button_draw_text_shadow_101171b0.h"

uintptr_t KaListBoxSubA_do_GetTableEntry(uintptr_t arg4, struct o_1022a8b0_v221 *arg2, uint32_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_101ec920_v139 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = (uintptr_t)Menu_GetTableEntry(0u, 0x23u);
    t2 = (*out_edx);
    *out_edx = t2;
    (XI_AT(-20) menu_button_draw_shape((struct o_101170f0_0 *)arg2, 4u, 5u, t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax));
    t3 = (*out_edx);
    *out_eax = arg3 + 0xf620u;
    *out_edx = t3;
    t4 = ((struct o_101ec920_v139 *)(XI_AT(-12) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, arg3 + 0xf620u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        edx = t5;
    }
    else
    {
        eax = (uintptr_t)t4;
        edx = t5;
        if (((struct o_101ec920_v139 *)eax)->f_14c8 == 0)
        {
            eax = ((struct o_101ec920_v139 *)eax)->f_14c8;
        }
        else
        {
            eax = ((struct o_101ec920_v139 *)eax)->f_14c8;
            *out_eax = eax;
            *out_edx = edx;
            t6 = (uint32_t)(XI_AT(-24) menu_button_draw_text_shadow((struct o_101170f0_0 *)arg2, arg4, 0x10u, 0u, eax, reg_esi));
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBoxSubA_do_GetTableEntry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) KaListBoxSubA_do_GetTableEntry((uintptr_t)(uintptr_t)(a0), (struct o_1022a8b0_v221 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
