/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225c50 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_do_OnKeyDown_shared_step_10225c50.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_10225650.h"
#include "KaMenuAbilitySelSubA_do_chat_parse_command_line_10225b90.h"

uint32_t KaMenuAbilitySelSubA_do_OnKeyDown_shared_step(uintptr_t in_cf, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (g_10667164 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_10667164;
        reg_eax = in_eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)reg_eax;
            t1 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step((struct o_10225650_0 *)ecx, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        reg_eax = eax;
        *out_edx = edx;
        {
            *out_ecx = (uint32_t)ecx;
            t4 = (uint32_t)(XI_AT(-8) KaMenuAbilitySelSubA_do_chat_parse_command_line(0u, eax, 0u, in_cf, in_df, reg_eax, reg_ebp, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t5 = (uint32_t)(*out_edx);
        edx = t5;
        loc_4 = eax;
        eax = t4;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_do_OnKeyDown_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) KaMenuAbilitySelSubA_do_OnKeyDown_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
