/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ecf80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvTrophySolution_100ecf80.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "fn_10312031_10312031.h"
#include "fn_10312090_10312090.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t RecvTrophySolution(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[200];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 160;
uint32_t eax;
    uint32_t ebp;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19520u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        ecx = xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 5u;
        edx = xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0xbu;
        goto L_100ecfaa;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edx = xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0xbu;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100ecfaa: ;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(5u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-132), xi_ld32(pnx_sp0 + (-88)));
    t1 = YkWndPartyLeader1_fn_100e8b80(ecx, edx, 5u, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        goto L_100ecfdf;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
L_100ecfb8: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (24)) != (xi_ld16(XI_PTR(unsigned char *, arg3) + (16)) & 0x7fffu))
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, arg3) + (16)) & 0x7fffu;
    }
    else
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, arg3) + (16)) & 0x7fffu;
        t4 = xi_ld16(XI_PTR(unsigned char *, arg3) + (18));
        t5 = xi_ld8(XI_PTR(unsigned char *, arg3) + (20));
        xi_st16(XI_PTR(unsigned char *, eax + t5 * 2u + 0x38u), (uint16_t)((uint16_t)t4));
        ecx = (ecx & 0xffff0000u) | t4;
        edx = t5;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-52)));
    t6 = pnx_gcall(0x100e8c70u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_100ecfb8;
    }
    ecx = t7;
L_100ecfdf: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) == xi_ld32(XI_PTR(unsigned char *, arg1) + (246672)))
    {
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19550u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (18))));
        if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (17)) & 0x80u) == 0u)
        {
            eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0xbu;
            ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            xi_st32(XI_PTR(unsigned char *, eax * 8u + ecx + 0x1954cu), (uint32_t)(1u));
        }
        else
        {
            eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0xbu;
            ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            xi_st32(XI_PTR(unsigned char *, eax * 8u + ecx + 0x1954cu), (uint32_t)(2u));
        }
    }
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg3 + 0x16u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19552u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (14))));
    t9 = xi_ld16(XI_PTR(unsigned char *, arg3) + (12));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19558u), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19554u), (uint32_t)(t10));
    t11 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x1955cu;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t11));
    *out_edx = t11;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-100)));
    fn_10312090(t11, arg3 + 0x16u, 0x10u, (uint32_t)(uintptr_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0xbu), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (21)) == 0u)
    {
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x1951cu), (uint8_t)(2u));
        if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19520u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            edx = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u;
            if (xi_ld16(XI_PTR(unsigned char *, arg3) + (18)) != 0xffffu)
            {
                ebp = (in_ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (18));
                if ((int16_t)ebp > 0)
                {
                    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (38)) != 0u)
                    {
                        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
                        eax = 0u;
                        ecx = 0x15u;
                        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                        t33 = xi_ld16(XI_PTR(unsigned char *, edx) + (103712));
                        xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
                        xi_st32(pnx_sp0 + (-72), (uint32_t)(t33));
                        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(int16_t)ebp));
                        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x10352ff0u));
                        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
                        t34 = xi_ld32(XI_PTR(unsigned char *, edx) + (103788));
                        xi_st32(pnx_sp0 + (-80), (uint32_t)(t34));
                        *out_ebx = arg3 + 0x26u;
                        *out_eax = (uint32_t)(int16_t)ebp;
                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
                        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-92)));
                        t35 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))), 0x10352ff0u, (uint32_t)(int16_t)ebp, eax, ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t36 = (*out_ecx);
                        xi_st32(pnx_sp0 + (-116), (uint32_t)(0x18u));
                        xi_st32(pnx_sp0 + (-120), (uint32_t)(arg3 + 0x26u));
                        xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
                        *out_ecx = t36;
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
                        xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-112)));
                        fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-28)), arg3 + 0x26u, 0x18u, t35, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
                        t37 = (*out_ecx);
                        t38 = (*out_edx);
                        t39 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
                        xi_st32(pnx_sp0 + (-84), (uint32_t)(t39));
                        xi_st16(pnx_sp0 + (-76), (uint16_t)((uint16_t)(((-(t39 != 0u) & 0xffffff00u) | (-(t39 != 0u) & 0x8fu)) + 0x82u)));
                        xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
                        *out_ebx = arg3 + 0x26u;
                        xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-124)));
                        system_message_show_formatted(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_df, ebp, edi, edx, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    }
                }
            }
        }
    }
    else
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (21));
        edx = t12;
        if (eax == 1u)
        {
            eax = eax - 1u;
            if (xi_ld16(XI_PTR(unsigned char *, arg3) + (18)) != 0xffffu)
            {
                edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (18));
                if ((int16_t)edx > 0)
                {
                    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (38)) != 0u)
                    {
                        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
                        eax = 0u;
                        ecx = 0x15u;
                        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                        t20 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
                        t21 = xi_ld8(XI_PTR(unsigned char *, arg3) + (20));
                        t22 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + ((eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (20))) * 0x58u + 0x19520u));
                        xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
                        xi_st32(pnx_sp0 + (-72), (uint32_t)(t22));
                        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(int16_t)edx));
                        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x10352ff0u));
                        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
                        t23 = xi_ld32(XI_PTR(unsigned char *, t20 + ((eax & 0xffffff00u) | t21) * 0x58u + 0x1956cu));
                        xi_st32(pnx_sp0 + (-80), (uint32_t)(t23));
                        *out_ebx = arg3 + 0x16u;
                        *out_ecx = (uint32_t)(int16_t)edx;
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
                        xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-92)));
                        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))), 0x10352ff0u, (uint32_t)(int16_t)edx, eax, ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t24 = (*out_ecx);
                        t25 = (*out_edx);
                        xi_st32(pnx_sp0 + (-116), (uint32_t)(0x18u));
                        xi_st32(pnx_sp0 + (-120), (uint32_t)(arg3 + 0x26u));
                        xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
                        *out_edx = t25;
                        xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-112)));
                        fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-28)), arg3 + 0x26u, 0x18u, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
                        t26 = (*out_edx);
                        t27 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
                        xi_st32(pnx_sp0 + (-84), (uint32_t)(t27));
                        xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
                        xi_st16(pnx_sp0 + (-76), (uint16_t)((uint16_t)(((-(t27 != 0u) & 0xffffff00u) | (-(t27 != 0u) & 0x8fu)) + 0x82u)));
                        *out_ebx = arg3 + 0x16u;
                        xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-124)));
                        system_message_show_formatted(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_df, ebp, edi, edx, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    }
                }
            }
            if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19520u)) != 0u)
            {
                edx = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u;
                xi_st32(pnx_sp0 + (-104), (uint32_t)(0x18u));
                edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
                eax = 0u;
                ecx = 0x15u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                xi_st16(pnx_sp0 + (-76), (uint16_t)(0x12u));
                t28 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx) + (103712));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t28));
                xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(arg3 + 0x16u));
                xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
                t29 = xi_ld32(XI_PTR(unsigned char *, edx) + (103788));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t29));
                *out_ecx = t29;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
                xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-100)));
                fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-52)), arg3 + 0x16u, 0x18u, t28, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
                t30 = (*out_ecx);
                t31 = (*out_edx);
                t32 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t32));
                xi_st16(pnx_sp0 + (-76), (uint16_t)((uint16_t)(((-(t32 != 0u) & 0xffffff00u) | (-(t32 != 0u) & 0x8fu)) + 0x83u)));
                xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
                *out_ebx = arg3 + 0x16u;
                xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-112)));
                system_message_show_formatted(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_df, ebp, edi, edx, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            }
        }
        else
        {
            eax = eax - 1u;
            if (eax == 1u)
            {
                if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19520u)) != 0u)
                {
                    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u;
                    t13 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
                    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
                    eax = 0u;
                    ecx = 0x15u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    if (t13 == 0u)
                    {
                        xi_st16(pnx_sp0 + (-76), (uint16_t)(0x1fu));
                        t18 = xi_ld16(XI_PTR(unsigned char *, edx) + (103712));
                        xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
                        xi_st32(pnx_sp0 + (-72), (uint32_t)(t18));
                        t19 = xi_ld32(XI_PTR(unsigned char *, edx) + (103788));
                        xi_st32(pnx_sp0 + (-80), (uint32_t)(t19));
                        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
                        xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
                        *out_ebx = arg3 + 0x16u;
                        xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-100)));
                        system_message_show_formatted(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_df, ebp, edi, edx, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    }
                    else
                    {
                        ebp = t13;
                        xi_st16(pnx_sp0 + (-76), (uint16_t)(0xfu));
                        t14 = xi_ld16(XI_PTR(unsigned char *, edx) + (103712));
                        xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
                        xi_st32(pnx_sp0 + (-72), (uint32_t)(t14));
                        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x18u));
                        xi_st32(pnx_sp0 + (-108), (uint32_t)(arg3 + 0x16u));
                        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
                        t15 = xi_ld32(XI_PTR(unsigned char *, edx) + (103788));
                        xi_st32(pnx_sp0 + (-80), (uint32_t)(t15));
                        xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
                        *out_edx = t15;
                        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                        t16 = fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)), arg3 + 0x16u, 0x18u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
                        t17 = (*out_edx);
                        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
                        *out_ebx = arg3 + 0x16u;
                        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-112)));
                        system_message_show_formatted(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_df, ebp, edi, edx, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    }
                }
            }
        }
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x1951cu), (uint8_t)(3u));
        edi = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x19520u;
        eax = 0u;
        ecx = 0xbu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (104588), (uint32_t)(2u));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0x58u + 0x1951cu)) != 3u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 5u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        ecx = xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 0xbu;
        edx = xi_ld8(XI_PTR(unsigned char *, arg3) + (20)) * 5u;
        xi_st8(XI_PTR(unsigned char *, eax) + (104592), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (104592)) - 1u)));
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (104592)) >= 0)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            xi_st8(XI_PTR(unsigned char *, eax) + (104592), (uint8_t)(0u));
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        }
        eax = eax + 0x57d8u;
        ecx = 0x14u;
L_100ed40b: ;
        t40 = xi_ld8(XI_PTR(unsigned char *, arg3) + (20));
        xi_st16(XI_PTR(unsigned char *, eax + t40 * 2u + 0x38u), (uint16_t)(0u));
        if (ecx != 1u)
        {
            eax = eax + 0x70u;
            ecx = ecx - 1u;
            goto L_100ed40b;
        }
        eax = eax + 0x70u;
        edx = t40;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    *out_ebp = xi_ld32(pnx_sp0 + (-96));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
