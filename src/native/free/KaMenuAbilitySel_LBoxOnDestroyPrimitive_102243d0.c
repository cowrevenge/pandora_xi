/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102243d0 */
#define XI_TYPED
#include "KaMenuAbilitySel_LBoxOnDestroyPrimitive_102243d0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkTitle_ClearTitleString_10150d40.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "menu_abisortw_fn_1021e830_1021e830.h"
#include "menu_abisortw_fn_10224120_10224120.h"

uintptr_t KaMenuAbilitySel_LBoxOnDestroyPrimitive(struct o_102243d0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    (XI_AT(-8) menu_abisortw_fn_1021e830((struct o_1021e830_0 *)g_10667154));
    t1 = (uint32_t)(*out_edx);
    *out_eax = g_105781f8;
    *out_edx = t1;
    t2 = g_105781f8;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-12) KaHelpMes_ClearHelpMes((uint32_t)t2 + 0x20u, 2u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = ((XI_AT(-12) CTkTitle_ClearTitleString((struct o_10150cd0_0 *)g_1057847c, 2u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    if (self->f_d2 == 0u)
    {
        edx = t6;
    }
    else
    {
        eax = ((uint32_t)t5 & 0xffffff00u) | self->f_d2;
        t7 = ((struct o_1012ccd0_v68 *)g_10578474)->f_8;
        *out_edx = t7;
        (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t7, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
        t8 = (*out_edx);
        edx = t8;
    }
    if (((int32_t)self->f_40) <= 0)
    {
        eax = self->f_40;
    }
    else
    {
        t9 = self->f_30;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (menu_abisortw_fn_10224120((struct o_102240b0_0 *)self, t9, &pnx_callee_eax), pnx_callee_eax);
        }
        t11 = (*out_edx);
        if (((int32_t)t10) < 0)
        {
            eax = t10;
            edx = t11;
        }
        else
        {
            eax = t10;
            edx = t11;
            self->a_70[(int32_t)((uint32_t)self->f_64)] = (void *)eax;
        }
    }
    if (self->f_d1 != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_d1;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_d1;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t12 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103861d0), reg_esi, out_edx));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_LBoxOnDestroyPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) KaMenuAbilitySel_LBoxOnDestroyPrimitive((struct o_102243d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
