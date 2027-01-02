/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10248b00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sound_thread_proc_inner_step_inner_step_a_10248b00.h"
#include "sound_stream_thread_shared_step_10248920.h"
#include "sound_stream_thread_shared_step_a_10246900.h"

void sound_thread_proc_inner_step_inner_step_a(uint32_t pnx_entry, void *self, uintptr_t in_edx, uintptr_t in_esi, struct o_10248b00_4 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10248b18;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10248b1f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10248b37;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10248b3d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10248b47;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10248b83;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_c = l_c.f_0;
            goto E_10248b91;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_c = l_c.f_0;
            goto E_10248b9b;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_c = l_c.f_0;
            goto E_10248ba2;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10248bb2;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10248bb9;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10248bc6;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10248bd3;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10248bd9;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10248be5;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_c = l_c.f_0;
            goto E_10248bf6;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    if (((int32_t)((struct o_10246710_v3 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_440)))->a_0[0].f_94) < 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
        loc_c = in_esi;
        goto L_10248b9b;
    }
    esi = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
E_10248b18:;
    if (((int32_t)((struct o_10248b00_v67 *)esi)->a_0[0].f_48) <= 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_c = in_esi;
    }
    else
    {
        eax = ((struct o_10248b00_v67 *)esi)->a_0[0].f_48;
    E_10248b1f:;
        t1 = ((struct o_10248b00_v71 *)esi)->a_0[0].f_50;
        t2 = ((struct o_10248b00_v71 *)esi)->a_0[0].f_4c;
        ((struct o_10248b00_v71 *)esi)->a_0[0].f_48 = (uint32_t)((uint32_t)eax - 1u);
        ((struct o_10248b00_v71 *)esi)->a_0[0].f_4c = (uint32_t)(t1 + t2);
        if (((int32_t)((uint32_t)eax - 1u)) >= 1)
        {
            eax = t1 + t2;
        }
        else
        {
            eax = t1 + t2;
        E_10248b37:;
            if (((struct o_10248b00_v83 *)esi)->a_0[0].f_54 == 1u)
            {
            E_10248b3d:;
                ((struct o_10248b00_v84 *)esi)->a_0[0].f_94 = 0xffffffffu;
            }
        }
    E_10248b47:;
        l_4.f_0 = 0x40u;
        l_10.f_0 = (uintptr_t)(&l_8);
        l_14.f_0 = (uintptr_t)(&l_4);
        t3 = (uint32_t)(((int32_t)((uint32_t)g_103889f0.a_0_4[(int32_t)((uint32_t)((int8_t)((struct o_10248b00_v85 *)esi)->a_0[0].f_b8))] * ((uint32_t)(((int32_t)eax) >> 0xcu)))) >> 0xcu);
        l_8 = t3;
        *out_ecx = (uintptr_t)(&l_4);
        *out_edx = t3;
        sound_stream_thread_shared_step((uint32_t *)(&l_4), &l_8);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (((struct o_10248b00_v85 *)esi)->a_0[0].f_4 == 0)
        {
            ecx = t4;
            edx = t5;
            loc_c = in_esi;
        }
        else
        {
            eax = ((struct o_10248b00_v85 *)esi)->a_0[0].f_4;
            ecx = t4;
        E_10248b83:;
            t6 = l_8;
            l_10.f_0 = t6;
            l_14.f_0 = (uintptr_t)((uintptr_t *)eax);
            *out_ecx = ecx;
            *out_edx = t6;
            sound_stream_thread_shared_step_a(((uintptr_t *)eax), t6, out_ecx, out_edx);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            ecx = t7;
            edx = t8;
            loc_c = l_c.f_0;
        }
    }
E_10248b91:;
    if (((int32_t)((struct o_10248b00_v107 *)esi)->a_0[0].f_94) >= 0)
    {
        goto L_10248bf6;
    }
L_10248b9b:;
E_10248b9b:;
    if (((struct o_10248b00_v108 *)esi)->a_0[0].f_4 != 0)
    {
    E_10248ba2:;
        l_10.f_0 = 0u;
        t9 = ((struct o_10248b00_v109 *)esi)->a_0[0].f_38;
        l_14.f_0 = t9;
        *out_eax = t9;
        *out_ecx = ecx;
        *out_edx = edx;
        t10 = XI_CALL_AT(-12, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t9, (uintptr_t)0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (t10 != 0)
        {
            loc_c = l_c.f_0;
        }
        else
        {
            ecx = t11;
            edx = t12;
        E_10248bb2:;
            if ((*(struct o_100395b0_v5 **)((unsigned char *)((struct o_10248b00_v120 *)esi) + XI_BY(0x4, 0x8))) == 0)
            {
                eax = (uintptr_t)(*(struct o_100395b0_v5 **)((unsigned char *)((struct o_10248b00_v120 *)esi) + XI_BY(0x4, 0x8)));
            }
            else
            {
                eax = (uintptr_t)(*(struct o_100395b0_v5 **)((unsigned char *)((struct o_10248b00_v120 *)esi) + XI_BY(0x4, 0x8)));
            E_10248bb9:;
                l_10.f_0 = (uintptr_t)((uintptr_t *)eax);
                *out_edx = edx;
                t13 = *((uintptr_t *)eax);
                XI_CALL_AT(-12, (uintptr_t)((struct o_102489c0_v232 *)t13)->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 1u, (uintptr_t)((uintptr_t *)eax));
                t14 = (*out_ecx);
                t15 = (*out_edx);
                if ((*(uintptr_t **)((unsigned char *)((struct o_10248b00_v131 *)esi) + XI_BY(0x4, 0x8))) == 0)
                {
                    ecx = t14;
                    edx = t15;
                }
                else
                {
                    eax = (uintptr_t)(*(uintptr_t **)((unsigned char *)((struct o_10248b00_v131 *)esi) + XI_BY(0x4, 0x8)));
                    ecx = t14;
                E_10248bc6:;
                    l_10.f_0 = (uintptr_t)((uintptr_t *)eax);
                    *out_edx = *((uintptr_t *)eax);
                    t16 = *((uintptr_t *)eax);
                    XI_CALL_AT(-12, (uintptr_t)((struct o_102489c0_v232 *)t16)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((uintptr_t *)eax));
                    t17 = (*out_ecx);
                    t18 = (*out_edx);
                    ((struct o_10248b00_v108 *)esi)->a_0[0].f_4 = 0u;
                    ecx = t17;
                    edx = t18;
                }
            E_10248bd3:;
                if (((struct o_10248b00_v147 *)esi)->a_0[0].f_0 == 0)
                {
                    eax = ((struct o_10248b00_v147 *)esi)->a_0[0].f_0;
                }
                else
                {
                    eax = ((struct o_10248b00_v147 *)esi)->a_0[0].f_0;
                E_10248bd9:;
                    l_10.f_0 = (uintptr_t)((uintptr_t *)eax);
                    *out_eax = (uintptr_t)((uintptr_t *)eax);
                    t19 = *((uintptr_t *)eax);
                    t20 = XI_CALL_AT(-12, (uintptr_t)((struct o_102489c0_v232 *)t19)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t19, (uintptr_t)0u, 1u, (uintptr_t)((uintptr_t *)eax));
                    t21 = (*out_ecx);
                    ((struct o_10248b00_v157 *)esi)->a_0[0].f_0 = 0u;
                    eax = t20;
                    ecx = t21;
                }
            }
        E_10248be5:;
            t22 = ((struct o_10248b00_v109 *)esi)->a_0[0].f_38;
            l_10.f_0 = t22;
            XI_CALL_AT(-12, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t22);
            ((struct o_10248b00_v109 *)esi)->a_0[0].f_38 = 0u;
            loc_c = l_c.f_0;
        }
    }
L_10248bf6:;
E_10248bf6:;
    *out_esi = loc_c;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_thread_proc_inner_step_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) sound_thread_proc_inner_step_inner_step_a(((a0) == 0x10248b18u ? 1u : (a0) == 0x10248b1fu ? 2u : (a0) == 0x10248b37u ? 3u : (a0) == 0x10248b3du ? 4u : (a0) == 0x10248b47u ? 5u : (a0) == 0x10248b83u ? 6u : (a0) == 0x10248b91u ? 7u : (a0) == 0x10248b9bu ? 8u : (a0) == 0x10248ba2u ? 9u : (a0) == 0x10248bb2u ? 10u : (a0) == 0x10248bb9u ? 11u : (a0) == 0x10248bc6u ? 12u : (a0) == 0x10248bd3u ? 13u : (a0) == 0x10248bd9u ? 14u : (a0) == 0x10248be5u ? 15u : (a0) == 0x10248bf6u ? 16u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10248b00_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
