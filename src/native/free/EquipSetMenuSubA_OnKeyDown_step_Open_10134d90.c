/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134d90 */
#define XI_TYPED
#include "EquipSetMenuSubA_OnKeyDown_step_Open_10134d90.h"
#include "Allocator_Generic_10311bfb.h"
#include "FFwFontSubA_menu_mcresed_10135de0.h"
#include "YkWndItem_Open_101f23a0.h"
#include "game_set_global_indirect_100e5e40.h"

uint32_t EquipSetMenuSubA_OnKeyDown_step_Open(uintptr_t arg1, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10134d90_v12 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (arg1 != 0)
    {
        goto L_10134d9d;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_10134d9d:;
    if (g_105781bc != 0)
    {
        eax = g_105781bc;
        goto L_10134daa;
    }
    eax = g_105781bc;
    return (uint32_t)eax & 0xffffff00u;
L_10134daa:;
    if (g_105781c8 != 0)
    {
        ecx = (uintptr_t)g_105781c8;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_105781c8;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((struct o_10134d90_v12 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t2 = (*out_edx);
        if (t1 == 0)
        {
            edx = t2;
            ecx = 0u;
        }
        else
        {
            eax = (uintptr_t)t1;
            edx = t2;
            ((struct o_10134d90_v12 *)eax)->f_0 = (uintptr_t)c_10333830;
            ecx = (uintptr_t)((struct o_10134d90_v12 *)eax);
        }
        g_105781c8 = (struct o_10135ab0_v24 *)((struct o_10134d90_v18 *)ecx);
    }
    *out_eax = ((struct o_10134d90_v19 *)ecx)->f_0;
    *out_edx = edx;
    t3 = ((struct o_10134d90_v19 *)ecx)->f_0;
    t4 = XI_CALL_AT(-4, (uintptr_t)((struct o_100412b0_v748 *)t3)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10134d90_v19 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)0u);
    t5 = (*out_edx);
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-12) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, (uintptr_t)g_105781c8, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = g_105781bc;
    t9 = (XI_AT(-12) FFwFontSubA_menu_mcresed((struct o_10135de0_0 *)t8, arg1, reg_ebx, (uint32_t)reg_edi, (*out_edx), reg_esi, in_zf, out_ecx, out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    t12 = (uint32_t)game_set_global_indirect((uintptr_t)c_10134d70);
    return (t12 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenuSubA_OnKeyDown_step_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) EquipSetMenuSubA_OnKeyDown_step_Open((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
