/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135de0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FFwFontSubA_menu_mcresed_10135de0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"
#include "get_font_by_index_101c8c30.h"

uint32_t FFwFontSubA_menu_mcresed(struct o_10135de0_0 *self, uintptr_t arg1, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100873b0_v102 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (arg1 != 0)
    {
        goto L_10135df1;
    }
    return (uint32_t)arg1 & 0xffffff00u;
L_10135df1:;
    self->a_34[16].f_0 = arg1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036f8c0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    ebx = (uintptr_t)(&self->a_34[17]);
    esi = 0u;
L_10135e0e:;
    t3 = (struct o_100873b0_v102 *)XI_NARROW(esi + (uint32_t)self->a_34[16].f_0);
    *out_ecx = ecx;
    EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step((struct o_10134e90_0 *)((struct o_101358e0_v13 *)ebx), (uintptr_t)t3, (uintptr_t)t3, edx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((int32_t)(esi + 4u)) < 64)
    {
        ecx = t4;
        edx = t5;
        ebx = (uintptr_t)((((struct o_101358e0_v13 *)ebx) + (1)));
        esi = esi + 4u;
        goto L_10135e0e;
    }
    ecx = t4;
    edx = t5;
    t6 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    t7 = (*((struct o_10131b70_v282 **)t6))->f_6b4;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0xb8, 0x170)) = t7;
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFontSubA_menu_mcresed(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) FFwFontSubA_menu_mcresed((struct o_10135de0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
