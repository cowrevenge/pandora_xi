/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d8c60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "net_do_wraps_do_do_FFWCaInitQueryInfo_shared_step_100d8c60.h"
#include "FFWCaBuildQueryExInfo2_wraps_do_do_FFWCaInitQueryInfo_shared_step_101041e0.h"

uintptr_t net_do_wraps_do_do_FFWCaInitQueryInfo_shared_step(uint32_t pnx_entry, void *self, struct o_100d8c60_2 *arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, struct o_100d8c60_9 *machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t3;
    struct o_100d8c60_13 *t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_10004f10_18 *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8c73;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8c82;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8c8a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8c98;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8cd2;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8ced;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8cf7;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8cfc;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8d0c;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8d35;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8d3d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8d4a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8d4f;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8d5c;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8d85;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8d9c;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8da4;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8daa;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8dc5;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8dc9;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8dd6;
        default:
            break;
    }
    if (arg1 == 0)
    {
        edi = 1u;
    }
    else
    {
    E_100d8c73:;
        t1 = arg1->f_46c;
        *out_eax = t1;
        *out_ecx = (uintptr_t)self;
        t2 = XI_CALL_AT(-8, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)0x32u);
        t3 = (*out_ecx);
        eax = t2;
        ecx = t3;
    E_100d8c82:;
        if (eax != 0)
        {
            edi = 1u;
        }
        else
        {
        E_100d8c8a:;
            if (arg1->f_460 != 0u)
            {
                eax = arg1->f_460;
                edi = 1u;
            }
            else
            {
                eax = arg1->f_460;
            E_100d8c98:;
                t4 = ((struct o_100d8c60_13 *)arg_0x8);
                arg1->f_484 = (uint16_t)0x10u;
                arg1->f_486 = (uint8_t)0x80u;
                t5 = t4->a_c[66];
                arg1->f_487 = (uint8_t)((-((t5 & 2u) != 0u)) & 3u);
                arg1->f_488 = (uint16_t)0u;
                arg1->f_48a = (uint16_t)0u;
                *out_eax = eax;
                t6 = (XI_AT(-28) FFWCaBuildQueryExInfo2_wraps_do_do_FFWCaInitQueryInfo_shared_step((struct o_101041e0_0 *)t4, (struct x_menu_conf1 *)(&arg1->p_48c), 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, out_ecx, out_edx));
                eax = t6;
                ebx = (uintptr_t)t4;
            E_100d8cd2:;
                t7 = arg1->f_484;
                arg1->f_484 = (uint16_t)((uint16_t)(t7 + ((uint16_t)eax)));
                t8 = (struct o_10004f10_18 *)(((unsigned char *)arg1 + 1148 + (arg1->f_484) * XI_BY(1, 5)));
                if ((((uint32_t)((struct o_100d8c60_v142 *)ebx)->f_0 >> 8u) & 0x10u) == 0u)
                {
                    eax = ((struct o_100d8c60_v142 *)ebx)->f_0;
                    edx = (uintptr_t)t8;
                }
                else
                {
                    eax = ((struct o_100d8c60_v142 *)ebx)->f_0;
                    edx = (uintptr_t)t8;
                E_100d8ced:;
                    if (((struct o_100d8c60_v147 *)ebx)->f_68 <= 0xc8u)
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100d8c60_v147 *)ebx)->f_68;
                    }
                    else
                    {
                    E_100d8cf7:;
                        eax = 0xc8u;
                    }
                E_100d8cfc:;
                    ((struct o_100d8c60_v150 *)edx)->f_0 = (uint16_t)((uint16_t)eax);
                    t9 = arg1->f_484;
                    arg1->f_484 = (uint16_t)((uint16_t)(t9 + 2u));
                    if (((uint16_t)eax) == 0u)
                    {
                        edx = (uintptr_t)(&((struct o_100d8c60_v150 *)edx)->p_2);
                    }
                    else
                    {
                        edx = (uintptr_t)(&((struct o_100d8c60_v150 *)edx)->p_2);
                    E_100d8d0c:;
                        t10 = ((uint32_t)((uint16_t)eax)) << 2u;
                        esi = (uint32_t)ebx + 0x6cu;
                        edi = (uintptr_t)((struct o_100d8c60_v160 *)edx);
                        ecx = (uint32_t)t10 >> 2u;
                        while ((uint32_t)ecx)
                        {
                            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                            ecx--;
                        }
                        arg_0x8 = t10;
                        ecx = (uint32_t)t10 & 3u;
                        while ((uint32_t)ecx)
                        {
                            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                            ecx--;
                        }
                        t11 = arg1->f_484;
                        arg1->f_484 = (uint16_t)((uint16_t)(t11 + ((uint16_t)t10)));
                        eax = t10;
                        edx = (uintptr_t)(((unsigned char *)((struct o_100d8c60_v160 *)edx) + ((int32_t)((uint32_t)t10))));
                    }
                }
            E_100d8d35:;
                t12 = ((struct o_100d8c60_v142 *)ebx)->f_0;
                if (((uint32_t)t12 & 0x1000000u) != 0u)
                {
                E_100d8d3d:;
                    if (((struct o_100d8c60_v189 *)ebx)->f_38c <= 0x40u)
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100d8c60_v189 *)ebx)->f_38c;
                    }
                    else
                    {
                    E_100d8d4a:;
                        eax = 0x40u;
                    }
                E_100d8d4f:;
                    *((uint16_t *)edx) = (uint16_t)((uint16_t)eax);
                    t13 = arg1->f_484;
                    arg1->f_484 = (uint16_t)((uint16_t)(t13 + 2u));
                    if (((uint16_t)eax) != 0u)
                    {
                    E_100d8d5c:;
                        t14 = ((uint32_t)((uint16_t)eax)) << 4u;
                        esi = (uint32_t)ebx + 0x390u;
                        edi = (uint32_t)edx + 2u;
                        ecx = t14 >> 2u;
                        while ((uint32_t)ecx)
                        {
                            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                            ecx--;
                        }
                        ecx = t14 & 3u;
                        while ((uint32_t)ecx)
                        {
                            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                            ecx--;
                        }
                        t15 = arg1->f_484;
                        arg1->f_484 = (uint16_t)((uint16_t)(t15 + ((uint16_t)t14)));
                        edx = t14;
                    }
                }
            E_100d8d85:;
                arg1->f_480 = 0x46465849u;
                t16 = arg1->f_484;
                arg1->f_47c = t16;
                if (arg1->f_18 == 0u)
                {
                    eax = t16;
                }
                else
                {
                    eax = t16;
                    ecx = arg1->f_18;
                E_100d8d9c:;
                    t17 = arg1->f_1c;
                    *out_eax = t17;
                    *out_edx = edx;
                    t18 = XI_CALL_AT(-16, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t17, (uintptr_t)(&arg1->f_47c), (uintptr_t)eax);
                    t19 = (*out_edx);
                    eax = t18;
                    edx = t19;
                E_100d8da4:;
                    arg1->f_47c = eax;
                }
            E_100d8daa:;
                t20 = arg1->f_470;
                arg1->f_460 = 5u;
                *out_eax = eax;
                *out_ecx = t20;
                t21 = XI_CALL_AT(-16, (uintptr_t)g_103291d8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t20, (uintptr_t)1u, (uintptr_t)0u);
                t22 = (uint32_t)(*out_ecx);
                eax = t21;
                ecx = t22;
            E_100d8dc5:;
                edi = 0u;
            }
        E_100d8dc9:;
            t23 = arg1->f_46c;
            XI_CALL_AT(-8, (uintptr_t)g_103291cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t23);
        }
    }
E_100d8dd6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_do_wraps_do_do_FFWCaInitQueryInfo_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a12) net_do_wraps_do_do_FFWCaInitQueryInfo_shared_step(((a0) == 0x100d8c73u ? 1u : (a0) == 0x100d8c82u ? 2u : (a0) == 0x100d8c8au ? 3u : (a0) == 0x100d8c98u ? 4u : (a0) == 0x100d8cd2u ? 5u : (a0) == 0x100d8cedu ? 6u : (a0) == 0x100d8cf7u ? 7u : (a0) == 0x100d8cfcu ? 8u : (a0) == 0x100d8d0cu ? 9u : (a0) == 0x100d8d35u ? 10u : (a0) == 0x100d8d3du ? 11u : (a0) == 0x100d8d4au ? 12u : (a0) == 0x100d8d4fu ? 13u : (a0) == 0x100d8d5cu ? 14u : (a0) == 0x100d8d85u ? 15u : (a0) == 0x100d8d9cu ? 16u : (a0) == 0x100d8da4u ? 17u : (a0) == 0x100d8daau ? 18u : (a0) == 0x100d8dc5u ? 19u : (a0) == 0x100d8dc9u ? 20u : (a0) == 0x100d8dd6u ? 21u : 0u), (void *)(uintptr_t)(a1), (struct o_100d8c60_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_100d8c60_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
