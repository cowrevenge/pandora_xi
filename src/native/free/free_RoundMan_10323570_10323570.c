/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323570 */
#define XI_TYPED
#include "free_RoundMan_10323570_10323570.h"
#include "free_IncMan_1032351a_1032351a.h"
#include "free_ZeroTail_103234d1_103234d1.h"

uint32_t free_RoundMan_10323570(uintptr_t param_1, uintptr_t param_2, uintptr_t eax, uintptr_t ebp, uintptr_t arg_0x8)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = eax;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t v_eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t loc_1c;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t *t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = param_2;
    t2 = xi_divs((uint32_t)t1, 0x20u);
    t3 = xi_mods((uint32_t)t1, 0x20u);
    t4 = xi_divs((uint32_t)t1, 0x20u);
    t5 = xi_mods((uint32_t)t1, 0x20u);
    t6 = (uint32_t *)XI_NARROW((uint32_t)param_1 + (t2 * 4u));
    t7 = param_2;
    param_2 = (uintptr_t)t6;
    t8 = *t6;
    if ((t8 & (1u << ((0x1fu - t5) & 0x1fu))) == 0u)
    {
        v_eax = (uintptr_t)t6;
        edx = 1u << ((0x1fu - t5) & 0x1fu);
        esi = 0x1fu - t5;
        loc_8 = 0u;
        loc_c = t2;
    }
    else
    {
        v_eax = (uintptr_t)t6;
        ecx = 0x1fu - t5;
        edx = 1u << ((0x1fu - t5) & 0x1fu);
        ebx = t1;
        esi = 0x1fu - t5;
        edi = (uint32_t)t7 - 1u;
        loc_c = t2;
        reg_eax = v_eax;
        reg_edx = edx;
        t9 = free_ZeroTail_103234d1((uint32_t *)param_1, (uint32_t)ebx + 1u);
        t10 = (uint32_t)reg_edx;
        v_eax = t9;
        edx = t10;
        loc_1c = (uint32_t)ebx + 1u;
        if (((uint32_t)v_eax) != 0u)
        {
            loc_8 = 0u;
        }
        else
        {
            ecx = (uint32_t)loc_1c;
            reg_eax = (uint32_t)v_eax;
            reg_edx = edx;
            t11 = (free_IncMan_1032351a(param_1, edi, reg_edi, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
            t12 = (uint32_t)reg_edx;
            v_eax = t11;
            edx = t12;
            loc_1c = edi;
            loc_8 = (uint32_t)v_eax;
        }
        v_eax = (uintptr_t)((uint32_t *)param_2);
    }
    t13 = *((uint32_t *)v_eax);
    *((uint32_t *)v_eax) = (uint32_t)(t13 & (0xffffffffu << (esi & 0x1fu)));
    if (((int32_t)(loc_c + 1u)) < 3)
    {
        v_eax = loc_c + 1u;
        t14 = (uint32_t)v_eax;
        edi = (uint32_t)param_1 + (t14 * 4u);
        v_eax = 0u;
        ecx = 3u - t14;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)v_eax;
            edi = (uint32_t)edi + (0u ? (-4) : 4u);
            ecx--;
        }
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return loc_8;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_RoundMan_10323570(a0, a1, a2, a3, a4, a5) free_RoundMan_10323570((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5))
