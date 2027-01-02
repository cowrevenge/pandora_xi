/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210e30 */
#define XI_TYPED
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndYesno_close_102112b0.h"

uintptr_t menu_holdtime_fn_10210e30(struct o_10210e30_0 *self, uint32_t arg4, uintptr_t arg5, uint32_t arg6, uintptr_t arg7, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (self->f_14 == 0)
    {
        goto L_10210e40;
    }
    eax = self->f_14;
    return (uint32_t)eax & 0xffffff00u;
L_10210e40:;
    if (((struct o_10020ba0_v258 *)g_1057876c)->f_68 != 0u)
    {
        eax = g_1057876c;
        ((struct o_10020ba0_v258 *)eax)->f_68 = (uint16_t)0u;
    }
    self->f_18 = arg2;
    self->f_14 = arg1;
    self->f_1c = arg3;
    self->f_34 = arg5;
    self->f_3c = (uint8_t)0u;
    if (((uint8_t)arg6) != 0u)
    {
        self->f_39 = (uint8_t)self->f_38;
    }
    else
    {
        self->f_39 = (uint8_t)0u;
    }
    self->f_3a = (uint8_t)0u;
    if (arg5 == 0)
    {
        eax = arg5;
    }
    else
    {
        if (g_1057847c == 0)
        {
            eax = arg5;
        }
        else
        {
            ecx = g_1057847c;
            *out_eax = arg5;
            t1 = (XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)ecx, arg5, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
            eax = t1;
        }
    }
    *out_eax = eax;
    *out_edx = (uintptr_t)(&self->p_20);
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&self->p_20), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        edx = t3;
        goto L_10210ebf;
    }
    eax = t2;
    self->f_14 = eax;
    return (uint32_t)eax & 0xffffff00u;
L_10210ebf:;
    if (((uint8_t)arg4) == 0u)
    {
        *out_edx = edx;
        (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, (struct o_10118db0_1 *)self->f_8, 2u, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t4 = (*out_edx);
        edx = t4;
    }
    self->f_40 = arg7;
    if (arg7 == 0)
    {
        ((struct o_1012e5f0_v0 *)self->f_8)->f_86 = (uint8_t)1u;
        eax = arg7;
    }
    else
    {
        t5 = self->f_8;
        ((struct o_1012e5f0_v0 *)t5)->f_86 = (uint8_t)0u;
        eax = t5;
    }
    t6 = (-(((uint8_t)arg4) != 0u)) + 2u;
    *out_ebx = t6;
    *out_eax = eax;
    t7 = (XI_AT(-16) YkWndYesno_close((uintptr_t)self, (*out_edx), t6, out_edx));
    *out_ebx = in_ebx;
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_holdtime_fn_10210e30(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a19) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
