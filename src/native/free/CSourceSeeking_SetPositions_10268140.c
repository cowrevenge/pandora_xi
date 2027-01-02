/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268140 */
#define XI_TYPED
#include "CSourceSeeking_SetPositions_10268140.h"

uintptr_t CSourceSeeking_SetPositions(uint32_t pnx_entry, struct o_10005a40_v7900 *arg4, uint32_t arg5, struct o_10268140_3 *arg1, struct o_10005a40_v7900 *arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_c;
    struct x_YmMcb l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t al_m4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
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
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    struct o_10268140_v162 *t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10268140_v162 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    void *sp1 = (void *)(&l_8);
    switch (pnx_entry)
    {
        case 1:
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10268163;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1026816a;
        case 3:
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10268177;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1026817b;
        case 5:
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10268188;
        case 6:
            ecx = (uint32_t)(*out_ecx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1026818c;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10268193;
        case 8:
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102681a0;
        case 9:
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102681a5;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102681aa;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102681b7;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            al_m4 = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102681d1;
        case 13:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            al_m4 = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102681e1;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            al_m4 = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102681e6;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            al_m4 = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102681f9;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            al_m4 = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102681fe;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            al_m4 = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1026820e;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            al_m4 = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10268213;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            al_m4 = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1026822b;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            al_m4 = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10268230;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            al_m4 = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10268243;
        case 22:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            al_m4 = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10268254;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            al_m4 = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1026825b;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            al_m4 = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10268263;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            al_m4 = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1026826a;
        default:
            break;
    }
E_10268140:;
    if (arg5 == 0u)
    {
        goto L_10268188;
    }
E_10268163:;
    if (arg4 != 0)
    {
        goto L_10268177;
    }
E_1026816a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg3;
    return 0x80004003u;
L_10268177:;
E_10268177:;
    if ((arg5 & 3u) == arg5)
    {
        goto L_10268188;
    }
E_1026817b:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg3;
    return 0x80070057u;
L_10268188:;
E_10268188:;
    if (arg3 == 0u)
    {
        ecx = arg5;
        goto L_102681b7;
    }
E_1026818c:;
    if (arg2 != 0)
    {
        goto L_102681a0;
    }
E_10268193:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg3;
    return 0x80004003u;
L_102681a0:;
E_102681a0:;
    if ((arg3 & 3u) == 1u)
    {
        ecx = (uintptr_t)arg2;
        goto L_102681b7;
    }
E_102681a5:;
    if ((arg3 & 3u) == 2u)
    {
        ecx = (uintptr_t)arg2;
        goto L_102681b7;
    }
E_102681aa:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg3;
    return 0x80070057u;
L_102681b7:;
E_102681b7:;
    t1 = arg1->f_34;
    *out_ecx = ecx;
    *out_edx = arg3;
    XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if ((arg3 & 3u) != 1u)
    {
        ecx = t2;
        edx = t3;
        al_m4 = t1;
    E_102681e1:;
        if ((arg3 & 3u) == 2u)
        {
        E_102681e6:;
            t6 = arg2->f_0 + arg1->f_18;
            t7 = arg2->f_0;
            t8 = arg1->f_18;
            arg1->f_18 = t6;
            t9 = arg2->f_4;
            arg1->f_1c = (uint32_t)((arg1->f_1c + t9) + ((t7 + t8) < t8));
            ecx = t7;
            edx = t9;
        }
    }
    else
    {
        al_m4 = t1;
    E_102681d1:;
        t4 = arg2->f_0;
        arg1->f_18 = t4;
        t5 = arg2->f_4;
        arg1->f_1c = t5;
        ecx = t4;
        edx = t5;
    }
E_102681f9:;
    if ((arg5 & 3u) != 1u)
    {
    E_1026820e:;
        if ((arg5 & 3u) != 3u)
        {
        E_1026822b:;
            if ((arg5 & 3u) == 2u)
            {
            E_10268230:;
                t18 = arg4->f_0 + arg1->f_20;
                t19 = arg4->f_0;
                t20 = arg1->f_20;
                arg1->f_20 = t18;
                t21 = arg4->f_4;
                arg1->f_24 = (uint32_t)((t21 + arg1->f_24) + ((t19 + t20) < t20));
                ecx = t19;
                edx = t21;
            }
        }
        else
        {
        E_10268213:;
            t12 = arg4->f_0 + arg1->f_18;
            t13 = arg4->f_4;
            t14 = arg1->f_1c;
            t15 = arg4->f_0;
            t16 = arg1->f_18;
            arg1->f_20 = t12;
            t17 = (t13 + t14) + ((t15 + t16) < t16);
            arg1->f_24 = t17;
            ecx = t12;
            edx = t17;
        }
    }
    else
    {
    E_102681fe:;
        t10 = arg4->f_0;
        arg1->f_20 = t10;
        t11 = arg4->f_4;
        arg1->f_24 = t11;
        ecx = t10;
        edx = t11;
    }
E_10268243:;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)al_m4);
    t22 = (uint32_t)(*out_edx);
    if ((arg5 & 3u) == 0u)
    {
        eax = 0u;
        edx = t22;
    }
    else
    {
    E_10268254:;
        *out_eax = 0u;
        *out_edx = (uintptr_t)arg1->f_0;
        t23 = arg1->f_0;
        t24 = XI_CALL_AT(-24, (uintptr_t)t23->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
E_1026825b:;
    if ((arg3 & 3u) != 0u)
    {
    E_10268263:;
        *out_eax = (uintptr_t)arg1->f_0;
        *out_edx = edx;
        t26 = arg1->f_0;
        t27 = XI_CALL_AT(-24, (uintptr_t)t26->f_50, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
E_1026826a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
    return eax;
}

#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourceSeeking_SetPositions(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) CSourceSeeking_SetPositions(((a0) == 0x10268163u ? 1u : (a0) == 0x1026816au ? 2u : (a0) == 0x10268177u ? 3u : (a0) == 0x1026817bu ? 4u : (a0) == 0x10268188u ? 5u : (a0) == 0x1026818cu ? 6u : (a0) == 0x10268193u ? 7u : (a0) == 0x102681a0u ? 8u : (a0) == 0x102681a5u ? 9u : (a0) == 0x102681aau ? 10u : (a0) == 0x102681b7u ? 11u : (a0) == 0x102681d1u ? 12u : (a0) == 0x102681e1u ? 13u : (a0) == 0x102681e6u ? 14u : (a0) == 0x102681f9u ? 15u : (a0) == 0x102681feu ? 16u : (a0) == 0x1026820eu ? 17u : (a0) == 0x10268213u ? 18u : (a0) == 0x1026822bu ? 19u : (a0) == 0x10268230u ? 20u : (a0) == 0x10268243u ? 21u : (a0) == 0x10268254u ? 22u : (a0) == 0x1026825bu ? 23u : (a0) == 0x10268263u ? 24u : (a0) == 0x1026826au ? 25u : 0u), (struct o_10005a40_v7900 *)(uintptr_t)(a1), (a2), (struct o_10268140_3 *)(uintptr_t)(a3), (struct o_10005a40_v7900 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
