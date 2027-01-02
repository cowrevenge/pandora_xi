/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d920 */
#define XI_TYPED
#include "FsShortcutConfigMenu_OnInitialUpdatePrimitive_1019d920.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsShortcutConfigMenu_OnInitialUpdatePrimitive_shared_step_102455a0.h"
#include "TextColorConfigMenuCallback_1019d7c0.h"
#include "config_get_value_10193850.h"

uintptr_t FsShortcutConfigMenu_OnInitialUpdatePrimitive(struct o_1019d920_0 *self, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (config_get_value(0xa8u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    self->f_28 = t1;
    *out_ecx = t2;
    *out_edx = t3;
    {
        pnx_callee_eax = t1;
        t4 = (config_get_value(0xacu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    self->f_34 = t4;
    *out_ecx = t5;
    *out_edx = t6;
    {
        pnx_callee_eax = t4;
        t7 = (config_get_value(0xadu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    self->f_38 = t7;
    *out_ecx = t8;
    *out_edx = t9;
    {
        pnx_callee_eax = t7;
        t10 = (config_get_value(0xafu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    self->f_3c = t10;
    eax = t10;
    ecx = t11;
    edx = t12;
    edi = 5u;
L_1019d960:;
    *out_edx = edx;
    t13 = FsShortcutConfigMenu_OnInitialUpdatePrimitive_shared_step(edi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((int8_t)t13) >= 0)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    else
    {
        edx = t15;
        *out_eax = (uint32_t)edi + 7u;
        *out_edx = edx;
        t16 = self->f_8;
        t17 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t16, 5u, (uint32_t)edi + 7u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    }
    if (((int32_t)((uint32_t)edi - 1u)) >= 0)
    {
        edi = (uint32_t)edi - 1u;
        goto L_1019d960;
    }
    (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)self->f_8, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, 5u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    ((struct o_1019d920_v94 *)self->f_8)->f_5d = (uint8_t)0u;
    t20 = (uint32_t)((int16_t)((struct o_1019d920_v94 *)self->f_8)->f_4c);
    *out_eax = t20;
    *out_edx = self->f_8;
    t21 = self->f_8;
    t22 = (uint32_t)TextColorConfigMenuCallback(t20, out_edx, (*out_eax));
    t23 = (*out_edx);
    *out_edx = t23;
    (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0xbu, 0xdu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t24 = (*out_edx);
    if (g_10456a7c != 0)
    {
        eax = g_10456a7c;
        edx = t24;
    }
    else
    {
        eax = g_10456a7c;
        edx = t24;
        if (self->f_8 != 0)
        {
            ecx = self->f_8;
            *out_edx = edx;
            t25 = (XI_AT(-16) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)ecx, 0xdu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t26 = (*out_edx);
            if (t25 == 5u)
            {
                eax = t25;
                edx = t26;
            }
            else
            {
                eax = t25;
                edx = t26;
                *out_eax = eax;
                *out_edx = edx;
                t27 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 0xdu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t28 = (*out_edx);
                eax = t27;
                edx = t28;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutConfigMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a12) FsShortcutConfigMenu_OnInitialUpdatePrimitive((struct o_1019d920_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
