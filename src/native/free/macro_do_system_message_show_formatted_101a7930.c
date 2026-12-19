/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_do_system_message_show_formatted_101a7930.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"
#include "macro_do_gcItemMaxSpaceGet_a_101a7710.h"
#include "macro_do_system_message_show_formatted_inner_step_101a76c0.h"
#include "macro_do_system_message_show_formatted_step_macro_do_gcItemMaxSpaceGet_b_101a78a0.h"
#include "system_message_show_formatted_100a1ab0.h"

void macro_do_system_message_show_formatted(unsigned char *self, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    t1 = arg_0x8;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = arg_0x4 - t1;
    ebp = 0x10u;
    esi = t1;
    edi = t1;
L_101a7948: ;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(ebx + edi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-92)));
    t2 = (EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step(edi, ebx + edi, ebx + edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (ebp != 1u)
    {
        ecx = t3;
        edx = t4;
        ebp = ebp - 1u;
        edi = edi + 4u;
        goto L_101a7948;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    edi = 0u;
L_101a795d: ;
    if ((xi_ld8(XI_PTR(unsigned char *, edi * 4u + esi)) & 3u) != 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi * 4u + esi));
        ecx = (ecx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, edi * 4u + esi)) & 3u);
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi * 4u + esi));
        t5 = (uint8_t)eax >> 2u;
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t5));
        *out_eax = (uint8_t)eax;
        *out_ecx = t5;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
        t6 = (macro_do_system_message_show_formatted_inner_step(t5, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if ((uint8_t)t6 == 0u)
        {
            eax = t6;
            goto L_101a7999;
        }
        eax = t6;
        ecx = t7;
        edx = t8;
        t9 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 4u + esi + 2u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t9));
        t10 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi * 4u + esi + 1u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(ecx));
        *out_edi = edi;
        *out_eax = t10;
        *out_ecx = ecx;
        *out_edx = t9;
        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
        t11 = macro_do_gcItemMaxSpaceGet_a(0u, ecx, t10, t9, edi, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if ((uint8_t)t11 != 0u)
        {
            eax = t11;
            ecx = t12;
            edx = t13;
            goto L_101a79cd;
        }
        eax = t11;
L_101a7999: ;
        xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
        t14 = xi_ld8(XI_PTR(unsigned char *, edi * 4u + esi)) >> 2u;
        xi_st32(pnx_sp0 + (-112), (uint32_t)(t14));
        t15 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 4u + esi + 2u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t15));
        arg_0x8 = (uint32_t)(0u);
        *out_eax = t15;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
        *out_edx = t14;
        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-84)));
        t16 = pnx_gcall(0x101a7810u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-96))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if ((uint8_t)t16 != 1u)
        {
            eax = t16;
            ecx = t17;
            edx = t18;
            xi_st8(XI_PTR(unsigned char *, edi * 4u + esi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi * 4u + esi)) | 0xfcu));
        }
        else
        {
            eax = t16;
            ecx = t17;
            edx = t18;
            t19 = arg_0x8;
            xi_st8(XI_PTR(unsigned char *, edi * 4u + esi + 1u), (uint8_t)((uint8_t)t19));
            ecx = (ecx & 0xffffff00u) | t19;
        }
    }
L_101a79cd: ;
    if ((int32_t)(edi + 1u) < 16)
    {
        edi = edi + 1u;
        goto L_101a795d;
    }
    ebp = 0u;
L_101a79da: ;
    if ((xi_ld8(XI_PTR(unsigned char *, ebp * 4u + esi)) & 3u) != 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp * 4u + esi));
        edx = (edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, ebp * 4u + esi)) & 3u);
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp * 4u + esi));
        edx = (edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, ebp * 4u + esi)) & 3u);
        t20 = (uint8_t)eax >> 2u;
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t20));
        *out_eax = t20;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-100)));
        t21 = (macro_do_system_message_show_formatted_inner_step(t20, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        if ((uint8_t)t21 != 0u)
        {
            eax = t21;
            ecx = t22;
            edx = t23;
        }
        else
        {
            eax = t21;
            edx = t23;
            t24 = xi_ld16(XI_PTR(unsigned char *, ebp * 4u + esi + 2u));
            arg_0x8 = (uint32_t)((uint8_t)eax);
            xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
            xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
            t25 = (edx & 0xffff0000u) | t24;
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t25));
            arg_0x4 = (uint32_t)(0u);
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
            *out_edx = t25;
            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-4)));
            t26 = macro_do_system_message_show_formatted_step_macro_do_gcItemMaxSpaceGet_b(t25, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), esi, ebx, edi, (*out_edx), esi, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t27 = (*out_ecx);
            t28 = (*out_edx);
            if ((uint8_t)t26 == 0u)
            {
                eax = t26;
                ecx = t27;
                edx = t28;
                if ((uint8_t)arg3 == 0u)
                {
                    eax = (eax & 0xffffff00u) | (uint8_t)arg3;
                }
                else
                {
                    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
                    eax = 0u;
                    ecx = 0x15u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
                    t32 = xi_ld16(XI_PTR(unsigned char *, ebp * 4u + esi + 2u));
                    xi_st16(pnx_sp0 + (-76), (uint16_t)(0x113u));
                    t33 = (eax & 0xffff0000u) | t32;
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(t33));
                    *out_ebx = 0x113u;
                    *out_eax = t33;
                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-100)));
                    t34 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, ebp, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t35 = (*out_ecx);
                    t36 = (*out_edx);
                    eax = t34;
                    ecx = t35;
                    edx = t36;
                }
                xi_st8(XI_PTR(unsigned char *, ebp * 4u + esi), (uint8_t)(0u));
                xi_st8(XI_PTR(unsigned char *, ebp * 4u + esi + 1u), (uint8_t)(0u));
                xi_st16(XI_PTR(unsigned char *, ebp * 4u + esi + 2u), (uint16_t)(0u));
            }
            else
            {
                eax = t26;
                ecx = t27;
                edx = t28;
                t29 = arg_0x4;
                t30 = xi_ld8(XI_PTR(unsigned char *, ebp * 4u + esi));
                t31 = arg_0x8;
                xi_st8(XI_PTR(unsigned char *, ebp * 4u + esi + 1u), (uint8_t)((uint8_t)t31));
                xi_st8(XI_PTR(unsigned char *, ebp * 4u + esi), (uint8_t)((uint8_t)((t30 & 3u) ^ t29 << 2u)));
                eax = (eax & 0xffffff00u) | (uint8_t)(t29 << 2u);
                ecx = (ecx & 0xffffff00u) | (uint8_t)((t30 & 3u) ^ t29 << 2u);
                edx = (edx & 0xffffff00u) | t31;
            }
        }
    }
    if ((int32_t)(ebp + 1u) < 16)
    {
        ebp = ebp + 1u;
        goto L_101a79da;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-88));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    *out_ebp = xi_ld32(pnx_sp0 + (-92));
    *out_edx = edx;
    return;
}
