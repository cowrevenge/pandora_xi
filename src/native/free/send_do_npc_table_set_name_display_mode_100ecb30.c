/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ecb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_do_npc_table_set_name_display_mode_100ecb30.h"
#include "LootPointClear_100ecf50.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_1008aba0.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_a_1008ab70.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_b_1008ab20.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_c_1008aad0.h"
#include "ZoneSetUp_shared_step_a_1008aa30.h"
#include "ZoneSetUp_shared_step_b_1008a9e0.h"
#include "fn_10312090_10312090.h"
#include "npc_table_set_name_display_mode_1008aa80.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t send_do_npc_table_set_name_display_mode(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[224];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 184;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    t1 = xi_ld8(XI_PTR(unsigned char *, arg3) + (56)) >> 1u & 1u;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t1));
    t2 = xi_ld16(XI_PTR(unsigned char *, arg3) + (18));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t2));
    *out_ecx = t2;
    xi_st32(pnx_sp0 + (-156), xi_ld32(pnx_sp0 + (-96)));
    (ZoneSetUp_shared_step_a(t2, t1), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = xi_ld8(XI_PTR(unsigned char *, arg3) + (56)) & 1u;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t5));
    t6 = xi_ld16(XI_PTR(unsigned char *, arg3) + (18));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t6));
    *out_eax = t6;
    *out_ecx = t3;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-104)));
    t7 = (ZoneSetUp_shared_step_b(t6, t5), 0u);
    t8 = (*out_ecx);
    t9 = xi_ld8(XI_PTR(unsigned char *, arg3) + (56)) >> 2u & 3u;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t9));
    t10 = xi_ld16(XI_PTR(unsigned char *, arg3) + (18));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-112)));
    t11 = (npc_table_set_name_display_mode(t10, t9), 0u);
    t12 = (*out_edx);
    t13 = xi_ld8(XI_PTR(unsigned char *, arg3) + (56)) >> 4u & 1u;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t13));
    t14 = xi_ld16(XI_PTR(unsigned char *, arg3) + (18));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t14));
    *out_ecx = t14;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-120)));
    (XiEvent_CodeEntityRenderFlagsMulti_shared_step_c(t14, t13), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = xi_ld8(XI_PTR(unsigned char *, arg3) + (56)) >> 5u & 1u;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t17));
    t18 = xi_ld16(XI_PTR(unsigned char *, arg3) + (18));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t18));
    *out_eax = t18;
    *out_ecx = t15;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-128)));
    t19 = (XiEvent_CodeEntityRenderFlagsMulti_shared_step_b(t18, t17), 0u);
    t20 = (*out_ecx);
    t21 = xi_ld8(XI_PTR(unsigned char *, arg3) + (56)) >> 6u & 1u;
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t21));
    t22 = xi_ld16(XI_PTR(unsigned char *, arg3) + (18));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t22));
    *out_edx = t22;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-136)));
    (XiEvent_CodeEntityRenderFlagsMulti_shared_step_a(t22, t21), 0u);
    t23 = (*out_edx);
    t24 = xi_ld8(XI_PTR(unsigned char *, arg3) + (56)) >> 7u;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t24));
    t25 = xi_ld16(XI_PTR(unsigned char *, arg3) + (18));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t25));
    *out_ecx = t25;
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-144)));
    (XiEvent_CodeEntityRenderFlagsMulti_shared_step(t25, t24), 0u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (12)) == 0u)
    {
        ecx = t26;
    }
    else
    {
        edx = (t27 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (12));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
        eax = 0u;
        ecx = 0x15u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)edx));
        t28 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
        xi_st16(pnx_sp0 + (-76), (uint16_t)(0x13u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t28));
        t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (246672));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
        xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
        *out_ebx = 0u;
        *out_ecx = t29;
        xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-96)));
        system_message_show_formatted(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_df, in_ebp, edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t30 = (*out_ecx);
        ecx = t30;
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (16)) == 0u)
    {
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x1951cu), (uint8_t)(3u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x1954cu), (uint32_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19520u), (uint16_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19524u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19570u), (uint32_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19550u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19552u), (uint16_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19558u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19554u), (uint32_t)(0u));
        t44 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        t45 = xi_ld8(XI_PTR(unsigned char *, arg3) + (20));
        xi_st8(XI_PTR(unsigned char *, t44 + t45 * 0x58u + 0x1955cu), (uint8_t)(0u));
        eax = t44;
        edx = t45 * 0xbu;
    }
    else
    {
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (104592), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (104592)) + 1u)));
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x1951cu), (uint8_t)(2u));
        t31 = xi_ld8(XI_PTR(unsigned char *, arg3) + (21));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x1954cu), (uint32_t)(t31));
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19520u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (16))));
        t32 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19524u), (uint32_t)(t32));
        t33 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x1956cu), (uint32_t)(t33));
        t34 = xi_ld32(XI_PTR(unsigned char *, arg3) + (24));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19570u), (uint32_t)(t34));
        if (xi_ld16(XI_PTR(unsigned char *, arg3) + (28)) == 0u)
        {
            ecx = 0u;
        }
        else
        {
            ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg3) + (30));
        }
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19550u), (uint16_t)((uint16_t)ecx));
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19552u), (uint16_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19558u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19554u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x1955cu), (uint8_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, arg3) + (32)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (32));
        }
        else
        {
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10u));
            xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19552u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (38))));
            t35 = xi_ld16(XI_PTR(unsigned char *, arg3) + (36));
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19558u), (uint32_t)(t35));
            t36 = xi_ld32(XI_PTR(unsigned char *, arg3) + (32));
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19554u), (uint32_t)(t36));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(arg3 + 0x28u));
            t37 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x1955cu;
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t37));
            t38 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
            t39 = fn_10312090(t37, arg3 + 0x28u, 0x10u, t38, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
            eax = t39;
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
            eax = 0u;
            ecx = 0x15u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (-80), (uint32_t)(edx));
            xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
            t40 = xi_ld8(XI_PTR(unsigned char *, arg3) + (22));
            t41 = xi_ld16(XI_PTR(unsigned char *, arg3) + (16));
            xi_st16(pnx_sp0 + (-76), (uint16_t)((uint16_t)((-(t40 != 0u) & 0xcau) + 0x10u)));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t41));
            xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
            *out_ebx = 0u;
            *out_eax = (-(t40 != 0u) & 0xcau) + 0x10u;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
            t42 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, in_ebp, edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t43 = (*out_edx);
            eax = t42;
            edx = t43;
        }
    }
    t46 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t46) + (104588), (uint32_t)(1u));
    t47 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (20));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t47));
    *out_eax = eax;
    *out_edx = t47;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
    t48 = (LootPointClear(t47), 0u);
    t49 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t49;
    return (t48 & 0xffffff00u) | 1u;
    return eax;
}
