/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_RoundMan_10323570_10323570.h"
#include "free_IncMan_1032351a_1032351a.h"
#include "free_ZeroTail_103234d1_103234d1.h"

uint32_t free_RoundMan_10323570(uint32_t param_1, uint32_t param_2, uint32_t eax, uint32_t ebp, uint32_t pnx_sp0_src, uint32_t arg_0x8)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = eax;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t v_eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = param_2;
    t2 = xi_divs(t1, 0x20u);
    t3 = xi_mods(t1, 0x20u);
    t4 = xi_divs(t1, 0x20u);
    t5 = xi_mods(t1, 0x20u);
    t6 = param_1 + t2 * 4u;
    t7 = param_2;
    param_2 = t6;
    t8 = xi_ld32(XI_PTR(unsigned char *, t6));
    if ((t8 & 1u << (0x1fu - t5 & 0x1fu)) == 0u)
    {
        v_eax = t6;
        edx = 1u << (0x1fu - t5 & 0x1fu);
        esi = 0x1fu - t5;
        loc_8 = 0u;
        loc_c = t2;
    }
    else
    {
        v_eax = t6;
        ecx = 0x1fu - t5;
        edx = 1u << (0x1fu - t5 & 0x1fu);
        ebx = t1;
        esi = 0x1fu - t5;
        edi = t7 - 1u;
        loc_c = t2;
        reg_eax = v_eax;
        reg_edx = edx;
        t9 = free_ZeroTail_103234d1(param_1, ebx + 1u);
        t10 = reg_edx;
        v_eax = t9;
        edx = t10;
        loc_1c = ebx + 1u;
        if (v_eax != 0u)
        {
            loc_8 = 0u;
        }
        else
        {
            ecx = loc_1c;
            reg_eax = v_eax;
            reg_edx = edx;
            t11 = (free_IncMan_1032351a(param_1, edi, reg_edi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax);
            t12 = reg_edx;
            v_eax = t11;
            edx = t12;
            loc_1c = edi;
            loc_8 = v_eax;
        }
        v_eax = param_2;
    }
    t13 = xi_ld32(XI_PTR(unsigned char *, v_eax));
    xi_st32(XI_PTR(unsigned char *, v_eax), (uint32_t)(t13 & 0xffffffffu << (esi & 0x1fu)));
    if ((int32_t)(loc_c + 1u) < 3)
    {
        v_eax = loc_c + 1u;
        t14 = v_eax;
        edi = param_1 + t14 * 4u;
        v_eax = 0u;
        ecx = 3u - t14;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)v_eax)); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return loc_8;
}
