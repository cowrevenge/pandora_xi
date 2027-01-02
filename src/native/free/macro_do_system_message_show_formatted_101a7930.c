/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7930 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "macro_do_system_message_show_formatted_101a7930.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"
#include "macro_do_gcItemMaxSpaceGet_a_101a7710.h"
#include "macro_do_gcItemMaxSpaceGet_b_101a7810.h"
#include "macro_do_system_message_show_formatted_inner_step_101a76c0.h"
#include "macro_do_system_message_show_formatted_step_macro_do_gcItemMaxSpaceGet_b_101a78a0.h"
#include "system_message_show_formatted_100a1ab0.h"

void macro_do_system_message_show_formatted(uintptr_t self, uint32_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100ecb30_v172 *)(uintptr_t)(xi_my + (-84)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100ecb30_v172 l_54;
    struct x_XiDateTime arg_at_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_4.tick_count = arg_0x4;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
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
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_ebp;
    l_60.f_0 = in_esi;
    l_64.f_0 = in_edi;
    t1 = arg_0x8;
    ecx = self;
    edx = in_edx;
    ebx = arg_0x4 - (uint32_t)t1;
    ebp = 0x10u;
    esi = t1;
    edi = t1;
L_101a7948:;
    l_68.f_0 = (uintptr_t)(((unsigned char *)((struct o_101358e0_v13 *)edi) + ((int32_t)ebx) * XI_BY(1, 5)));
    l_6c.f_0 = (uintptr_t)((struct o_101358e0_v13 *)edi);
    *out_ecx = ecx;
    t2 = EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step((struct o_10134e90_0 *)((struct o_101358e0_v13 *)edi), (uintptr_t)(((unsigned char *)((struct o_101358e0_v13 *)edi) + ((int32_t)ebx) * XI_BY(1, 5))), (uintptr_t)(((unsigned char *)((struct o_101358e0_v13 *)edi) + ((int32_t)ebx) * XI_BY(1, 5))), edx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (ebp != 1u)
    {
        ecx = t3;
        edx = t4;
        ebp = ebp - 1u;
        edi = (uintptr_t)((((struct o_101358e0_v13 *)edi) + (1)));
        goto L_101a7948;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    edi = 0u;
L_101a795d:;
    if ((((struct o_101a7930_10 *)esi)->a_0[(int32_t)((uint32_t)edi)].f_0_1 & 3u) != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a7930_10 *)esi)->a_0[(int32_t)((uint32_t)edi)].f_0_1;
        ecx = ((uint32_t)ecx & 0xffffff00u) | (((struct o_101a7930_10 *)esi)->a_0[(int32_t)((uint32_t)edi)].f_0_1 & 3u);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a7930_10 *)esi)->a_0[(int32_t)((uint32_t)edi)].f_0_1;
        t5 = ((uint8_t)((uint32_t)eax)) >> 2u;
        l_68.f_0 = t5;
        *out_eax = (uint8_t)((uint32_t)eax);
        *out_ecx = t5;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (macro_do_system_message_show_formatted_inner_step(t5, &pnx_callee_eax), pnx_callee_eax);
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (((uint8_t)t6) == 0u)
        {
            eax = t6;
            goto L_101a7999;
        }
        eax = t6;
        ecx = t7;
        edx = t8;
        t9 = ((uint32_t)edx & 0xffff0000u) | ((struct o_101a7930_10 *)esi)->a_0[(int32_t)((uint32_t)edi)].f_2_2;
        l_68.f_0 = t9;
        t10 = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a7930_10 *)esi)->a_0[(int32_t)((uint32_t)edi)].f_1_1;
        l_6c.f_0 = t10;
        l_70.f_0 = ecx;
        *out_edi = edi;
        *out_eax = t10;
        *out_ecx = ecx;
        *out_edx = t9;
        {
            pnx_callee_eax = (*out_eax);
            t11 = (XI_AT(-116) macro_do_gcItemMaxSpaceGet_a(0u, ecx, t10, t9, (*out_edi), (*out_esi), (*out_edi), (struct o_10005a40_v6162 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if (((uint8_t)t11) != 0u)
        {
            eax = t11;
            ecx = t12;
            edx = t13;
            goto L_101a79cd;
        }
        eax = t11;
    L_101a7999:;
        l_68.f_0 = esi;
        l_6c.f_0 = (uintptr_t)(&arg_at_8);
        t14 = ((struct o_101a7930_10 *)esi)->a_0[(int32_t)((uint32_t)edi)].f_0_1 >> 2u;
        l_70.f_0 = t14;
        t15 = ((uint32_t)eax & 0xffff0000u) | ((struct o_101a7930_10 *)esi)->a_0[(int32_t)((uint32_t)edi)].f_2_2;
        l_74.f_0 = t15;
        arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
        *out_eax = t15;
        *out_ecx = (uintptr_t)(&arg_at_8);
        *out_edx = t14;
        {
            l_64.f_0 = l_64.f_0;
            l_60.f_0 = l_60.f_0;
            l_5c.f_0 = l_5c.f_0;
            l_58.f_0 = l_58.f_0;
            t16 = (XI_AT(-120) macro_do_gcItemMaxSpaceGet_b(0u, esi, t15, (uint8_t *)(&arg_at_8), (*out_eax), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_ebx), (*out_edi), (struct o_10005a40_v6162 *)(*out_esi), t14, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (((uint8_t)t16) != 1u)
        {
            eax = t16;
            ecx = t17;
            edx = t18;
            ((struct o_101a7930_10 *)esi)->a_0[(int32_t)((uint32_t)edi)].f_0_1 = (uint8_t)(((struct o_101a7930_10 *)esi)->a_0[(int32_t)((uint32_t)edi)].f_0_1 | 0xfcu);
        }
        else
        {
            eax = t16;
            ecx = t17;
            edx = t18;
            t19 = (uint8_t)arg_0x8;
            ((struct o_101a7930_10 *)esi)->a_0[(int32_t)((uint32_t)edi)].f_1_1 = (uint8_t)((uint8_t)t19);
            ecx = ((uint32_t)ecx & 0xffffff00u) | t19;
        }
    }
L_101a79cd:;
    if (((int32_t)((uint32_t)edi + 1u)) < 16)
    {
        edi = (uint32_t)edi + 1u;
        goto L_101a795d;
    }
    ebp = 0u;
L_101a79da:;
    if ((((struct o_101a7930_10 *)esi)->a_0[(int32_t)ebp].f_0_1 & 3u) != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a7930_10 *)esi)->a_0[(int32_t)ebp].f_0_1;
        edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_101a7930_10 *)esi)->a_0[(int32_t)ebp].f_0_1 & 3u);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a7930_10 *)esi)->a_0[(int32_t)ebp].f_0_1;
        edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_101a7930_10 *)esi)->a_0[(int32_t)ebp].f_0_1 & 3u);
        t20 = ((uint8_t)((uint32_t)eax)) >> 2u;
        l_68.f_0 = t20;
        *out_eax = t20;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t21 = (macro_do_system_message_show_formatted_inner_step(t20, &pnx_callee_eax), pnx_callee_eax);
        }
        t22 = (*out_ecx);
        t23 = (*out_edx);
        if (((uint8_t)t21) != 0u)
        {
            eax = t21;
            ecx = t22;
            edx = t23;
        }
        else
        {
            eax = t21;
            edx = t23;
            t24 = ((struct o_101a7930_10 *)esi)->a_0[(int32_t)ebp].f_2_2;
            arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)eax))) << 0);
            l_68.f_0 = esi;
            l_6c.f_0 = (uintptr_t)(&arg_at_8);
            l_70.f_0 = (uintptr_t)(&arg_at_4);
            t25 = ((uint32_t)edx & 0xffff0000u) | t24;
            l_74.f_0 = t25;
            arg_0x4 = 0u;
            *out_eax = (uintptr_t)(&arg_at_8);
            *out_ecx = (uintptr_t)(&arg_at_4);
            *out_edx = t25;
            {
                l_64.f_0 = l_64.f_0;
                l_60.f_0 = l_60.f_0;
                l_5c.f_0 = l_5c.f_0;
                l_58.f_0 = l_58.f_0;
                l_54.f_0 = l_54.f_0;
                *(&l_54.f_4) = *(&l_54.f_4);
                ((struct o_10008020_v122 *)&l_54.p_8)->f_0_4 = ((struct o_10008020_v122 *)&l_54.p_8)->f_0_4;
                (&l_54.a_c[0])[0] = (&l_54.a_c[0])[0];
                *(&l_54.a_c[1]) = *(&l_54.a_c[1]);
                *(&l_54.a_c[2]) = *(&l_54.a_c[2]);
                *(&l_54.a_c[3]) = *(&l_54.a_c[3]);
                *(&l_54.a_c[4]) = *(&l_54.a_c[4]);
                *(&l_54.a_c[5]) = *(&l_54.a_c[5]);
                *(&l_54.a_c[6]) = *(&l_54.a_c[6]);
                *(&l_54.a_c[7]) = *(&l_54.a_c[7]);
                *(&l_54.a_c[8]) = *(&l_54.a_c[8]);
                *(&l_54.a_c[9]) = *(&l_54.a_c[9]);
                *(&l_54.a_c[10]) = *(&l_54.a_c[10]);
                *(&l_54.a_c[11]) = *(&l_54.a_c[11]);
                *(&l_54.a_c[12]) = *(&l_54.a_c[12]);
                *(&l_54.a_c[13]) = *(&l_54.a_c[13]);
                *(&l_54.a_c[14]) = *(&l_54.a_c[14]);
                *(&l_54.a_c[15]) = *(&l_54.a_c[15]);
                *(&l_54.a_c[16]) = *(&l_54.a_c[16]);
                t26 = (XI_AT(-120) macro_do_system_message_show_formatted_step_macro_do_gcItemMaxSpaceGet_b(esi, t25, (uintptr_t)(&arg_at_4), (struct x_menu_conf1 *)(&arg_at_8), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t27 = (*out_ecx);
            t28 = (*out_edx);
            if (((uint8_t)t26) == 0u)
            {
                eax = t26;
                ecx = t27;
                edx = t28;
                if (((uint8_t)arg3) == 0u)
                {
                    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg3);
                }
                else
                {
                    edi = (uintptr_t)(&l_54);
                    eax = 0u;
                    ecx = 0x15u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    l_68.f_0 = (uintptr_t)(&l_54);
                    t32 = ((struct o_101a7930_10 *)esi)->a_0[(int32_t)ebp].f_2_2;
                    ((struct o_10008020_v122 *)&l_54.p_8)->f_0_2 = (uint16_t)0x113u;
                    t33 = ((uint32_t)eax & 0xffff0000u) | t32;
                    (&l_54.a_c[0])[0] = t33;
                    *out_ebx = 0x113u;
                    *out_eax = t33;
                    *out_ecx = (uintptr_t)(&l_54);
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t34 = (XI_AT(-108) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t35 = (*out_ecx);
                    t36 = (*out_edx);
                    eax = t34;
                    ecx = t35;
                    edx = t36;
                }
                ((struct o_101a7930_10 *)esi)->a_0[(int32_t)ebp].f_0_1 = (uint8_t)0u;
                ((struct o_101a7930_10 *)esi)->a_0[(int32_t)ebp].f_1_1 = (uint8_t)0u;
                ((struct o_101a7930_10 *)esi)->a_0[(int32_t)ebp].f_2_2 = (uint16_t)0u;
            }
            else
            {
                eax = t26;
                ecx = t27;
                edx = t28;
                t29 = (uint8_t)arg_0x4;
                t30 = ((struct o_101a7930_10 *)esi)->a_0[(int32_t)ebp].f_0_1;
                t31 = (uint8_t)arg_0x8;
                ((struct o_101a7930_10 *)esi)->a_0[(int32_t)ebp].f_1_1 = (uint8_t)((uint8_t)t31);
                ((struct o_101a7930_10 *)esi)->a_0[(int32_t)ebp].f_0_1 = (uint8_t)((uint8_t)((t30 & 3u) ^ (t29 << 2u)));
                eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(t29 << 2u));
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)((t30 & 3u) ^ (t29 << 2u)));
                edx = ((uint32_t)edx & 0xffffff00u) | t31;
            }
        }
    }
    if (((int32_t)(ebp + 1u)) < 16)
    {
        ebp = ebp + 1u;
        goto L_101a79da;
    }
    *out_ebx = l_58.f_0;
    *out_esi = l_60.f_0;
    *out_edi = l_64.f_0;
    *out_ebp = l_5c.f_0;
    *out_edx = edx;
    return;
}

#undef arg_at_4
#undef arg_at_8
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_do_system_message_show_formatted(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a8) macro_do_system_message_show_formatted((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
