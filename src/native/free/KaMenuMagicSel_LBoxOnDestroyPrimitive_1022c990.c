/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022c990 */
#define XI_TYPED
#include "KaMenuMagicSel_LBoxOnDestroyPrimitive_1022c990.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkTitle_ClearTitleString_10150d40.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "menu_abisortw_fn_1021e830_1021e830.h"
#include "menu_miss00_fn_1022c730_1022c730.h"

uintptr_t KaMenuMagicSel_LBoxOnDestroyPrimitive(struct o_1022c990_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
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
    struct o_10074e60_v26 *esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    (XI_AT(-8) menu_abisortw_fn_1021e830((struct o_1021e830_0 *)g_10667a80));
    t1 = (uint32_t)(*out_edx);
    *out_eax = g_105781f8;
    *out_edx = t1;
    t2 = g_105781f8;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-12) KaHelpMes_ClearHelpMes((uint32_t)t2 + 0x20u, 2u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    t5 = ((XI_AT(-12) CTkTitle_ClearTitleString((struct o_10150cd0_0 *)g_1057847c, 2u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t6 = ((struct o_1012ccd0_v68 *)g_10578474)->f_8;
    *out_edx = t6;
    (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t6, 1u, t5, (*out_edx), &pnx_callee_eax, out_edx));
    t7 = (*out_edx);
    if (((int32_t)self->f_40) <= 0)
    {
        eax = self->f_40;
        edx = t7;
    }
    else
    {
        eax = self->f_40;
        edx = t7;
        if (self->f_bd == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_bd;
            t11 = self->f_30;
            *out_eax = (uint32_t)eax;
            *out_edx = t11;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t12 = (menu_miss00_fn_1022c730((struct o_1022c690_0 *)self, t11, &pnx_callee_eax), pnx_callee_eax);
            }
            t13 = (*out_edx);
            self->a_98[(int32_t)((uint32_t)self->f_64)] = t12;
            eax = t12;
            edx = t13;
        }
        else
        {
            t8 = self->f_30;
            *out_eax = t8;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t9 = (menu_miss00_fn_1022c730((struct o_1022c690_0 *)self, t8, &pnx_callee_eax), pnx_callee_eax);
            }
            t10 = (*out_edx);
            self->a_74[(int32_t)((uint32_t)self->f_64)] = t9;
            eax = t9;
            edx = t10;
        }
    }
    if (self->f_c0 != 0)
    {
        esi = self->f_c0;
        t14 = esi->f_8;
        *out_edx = t14;
        t15 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t14, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_LBoxOnDestroyPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) KaMenuMagicSel_LBoxOnDestroyPrimitive((struct o_1022c990_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
