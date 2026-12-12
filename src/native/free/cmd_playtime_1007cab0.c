/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007cab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_playtime_1007cab0.h"

uint32_t cmd_playtime(uint32_t arg3, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[632];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 592;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st8(pnx_sp0 + (-516), (uint8_t)(0x8bu));
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    xi_st8(pnx_sp0 + (-515), (uint8_t)(3u));
    xi_st8(pnx_sp0 + (-514), (uint8_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-564), xi_ld32(pnx_sp0 + (-520)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100fc770u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520)));
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        esi = in_esi;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st32(pnx_sp0 + (-524), (uint32_t)(in_esi));
        t3 = xi_ld32(pnx_sp0 + (-520));
        xi_st32(pnx_sp0 + (-528), (uint32_t)(t3));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-524)));
        t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10103c50u)(t3);
        t5 = xi_ld32(pnx_sp0 + (-520));
        if (t4 != 0u)
        {
            eax = t5;
            ecx = t5;
            esi = t4;
            xi_st32(pnx_sp0 + (-528), (uint32_t)(in_edi));
            t15 = xi_divu(eax, 0x3cu);
            t16 = xi_modu(eax, 0x3cu);
            xi_st32(pnx_sp0 + (-532), (uint32_t)(t16));
            xi_st32(pnx_sp0 + (-536), (uint32_t)(ecx));
            *out_eax = t15;
            *out_edx = t16;
            xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-532)));
            t17 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10103c80u)(ecx);
            t18 = machine_edx;
            xi_st32(pnx_sp0 + (-536), (uint32_t)(t17));
            t19 = xi_ld32(pnx_sp0 + (-520));
            xi_st32(pnx_sp0 + (-540), (uint32_t)(t19));
            *out_ecx = t19;
            xi_st32(pnx_sp0 + (532), xi_ld32(pnx_sp0 + (-536)));
            t20 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10103c60u)(t19);
            t21 = in_ecx;
            xi_st32(pnx_sp0 + (-540), (uint32_t)(t20));
            xi_st32(pnx_sp0 + (-544), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-548), (uint32_t)(0x2fu));
            xi_st32(pnx_sp0 + (-552), (uint32_t)(0xau));
            xi_st32(pnx_sp0 + (-556), (uint32_t)(0x200u));
            xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
            xi_st32(pnx_sp0 + (536), xi_ld32(pnx_sp0 + (-540)));
            ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10153150u)((uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0x200u, 0xau, 0x2fu, esi);
            t22 = machine_edx;
            edx = t22;
        }
        else
        {
            eax = t5;
            ecx = t5;
            t6 = xi_divu(eax, 0x3cu);
            t7 = xi_modu(eax, 0x3cu);
            xi_st32(pnx_sp0 + (-528), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-532), (uint32_t)(ecx));
            *out_eax = t6;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-528)));
            t8 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10103c80u)(ecx);
            t9 = in_ecx;
            xi_st32(pnx_sp0 + (-532), (uint32_t)(t8));
            t10 = xi_ld32(pnx_sp0 + (-520));
            xi_st32(pnx_sp0 + (-536), (uint32_t)(t10));
            *out_ecx = t9;
            *out_edx = t10;
            xi_st32(pnx_sp0 + (528), xi_ld32(pnx_sp0 + (-532)));
            t11 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10103c60u)(t10);
            t12 = in_ecx;
            t13 = machine_edx;
            xi_st32(pnx_sp0 + (-536), (uint32_t)(t11));
            xi_st32(pnx_sp0 + (-540), (uint32_t)(0x2eu));
            xi_st32(pnx_sp0 + (-544), (uint32_t)(0xau));
            xi_st32(pnx_sp0 + (-548), (uint32_t)(0x200u));
            xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
            *out_edx = t13;
            ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10153150u)((uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0x200u, 0xau, 0x2eu, t11);
            t14 = machine_edx;
            edx = t14;
        }
        xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516))));
        xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (532), xi_ld32(pnx_sp0 + (-524)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10127c00u)((uint32_t)(uintptr_t)(pnx_sp0 + (-512)), (uint32_t)(uintptr_t)(pnx_sp0 + (-516)), 0u, 1u, 0u);
        t23 = machine_edx;
        edx = t23;
        esi = xi_ld32(pnx_sp0 + (-524));
    }
    *out_esi = esi;
    *out_edx = edx;
    return arg3;
    return eax;
}
