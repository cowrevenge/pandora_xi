/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102489c0 */
#define XI_TYPED
#include "sound_thread_proc_inner_step_inner_step_b_102489c0.h"
#include "sound_stream_thread_second_shared_step_10246930.h"
#include "sound_stream_thread_shared_step_10248920.h"
#include "sound_stream_thread_shared_step_a_10246900.h"

void sound_thread_proc_inner_step_inner_step_b(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_100224d0_v1165 **t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    struct o_1002dc10_v2383 *t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_100030c0_v5 *t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_100030c0_v5 *t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102489d5;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102489e0;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102489e9;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102489fd;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248a03;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248a06;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248a0f;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248a18;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10248a1d;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10248a24;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10248a3d;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10248a41;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248a67;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248a72;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248a80;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10248a83;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10248a8a;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248a92;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248a96;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248a9c;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248aa6;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248aac;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248ab3;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248ab9;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248abc;
        case 26:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248ac2;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248ac8;
        case 28:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10248aca;
        case 29:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10248ad0;
        case 30:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10248aea;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = g_10329104;
    esi = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_102489d5:;
E_102489d5:;
    if (((struct o_1000d400_0 *)esi)->f_4 != 0u)
    {
        edi = ((struct o_1000d400_0 *)esi)->f_4;
    E_102489e0:;
        if (((int32_t)((struct o_102489c0_v191 *)esi)->f_6c) <= 0)
        {
            ecx = 0u;
        }
        else
        {
            eax = ((struct o_102489c0_v191 *)esi)->f_6c;
        E_102489e9:;
            t1 = ((struct o_102489c0_v193 *)esi)->f_70;
            t2 = ((struct o_102489c0_v193 *)esi)->f_74;
            ((struct o_102489c0_v193 *)esi)->f_6c = (uint32_t)(((uint32_t)eax) - 1u);
            ((struct o_102489c0_v193 *)esi)->f_70 = (uint32_t)(t1 + t2);
            if (((int32_t)(((uint32_t)eax) - 1u)) >= 1)
            {
                ecx = t1 + t2;
                edx = t1;
            }
            else
            {
                ecx = t1 + t2;
                edx = t1;
            E_102489fd:;
                t3 = ((struct o_10062900_v174 *)esi)->f_78;
                if (t3 == 1u)
                {
                E_10248a03:;
                    ((struct o_1002dc10_v2383 *)esi)->f_48 = 0u;
                }
            }
        E_10248a06:;
            t4 = ((struct o_100e79e0_0 *)esi)->f_d0;
            if ((t4 & 0xc8u) == 0u)
            {
            E_10248a0f:;
                ((struct o_10057fb0_v29060 *)esi)->f_cc = (uint32_t)((uint32_t)(((int32_t)ecx) >> 0xcu));
            }
        E_10248a18:;
            ecx = 1u;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
    E_10248a1d:;
        if (((int32_t)((struct o_100573e0_v12 *)esi)->f_7c) > 0)
        {
            eax = ((struct o_100573e0_v12 *)esi)->f_7c;
        E_10248a24:;
            t5 = ((struct o_102489c0_v215 *)esi)->f_80;
            ((struct o_102489c0_v215 *)esi)->f_7c = (uint32_t)(((uint32_t)eax) - 1u);
            t6 = t5 + ((struct o_102489c0_v215 *)esi)->f_84;
            ((struct o_102489c0_v215 *)esi)->f_80 = t6;
            ecx = ((uint32_t)ecx) + 1u;
            edx = t6;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
    E_10248a3d:;
        if (((uint32_t)ecx) != 0u)
        {
        E_10248a41:;
            t7 = (uint32_t)(((int32_t)((struct o_102489c0_v225 *)esi)->f_80) >> 0xcu);
            l_4 = t7;
            l_1c.f_0 = (uintptr_t)(&l_8);
            l_20.f_0 = (uintptr_t)(&l_4);
            t8 = (uint32_t)(((int32_t)((struct o_102489c0_v225 *)esi)->f_70) >> 0xcu);
            l_8 = t8;
            *out_eax = (uintptr_t)(&l_8);
            *out_ecx = (uintptr_t)(&l_4);
            t9 = sound_stream_thread_shared_step(&l_4, &l_8);
            t10 = (*out_ecx);
            eax = t9;
            ecx = t10;
        E_10248a67:;
            t11 = l_8;
            l_24.f_0 = t11;
            l_28.f_0 = (uintptr_t)((uintptr_t *)edi);
            *out_edx = t11;
            sound_stream_thread_shared_step_a(((uintptr_t *)edi), t11, out_ecx, out_edx);
            t12 = (*out_edx);
            edx = t12;
        E_10248a72:;
            t13 = l_4;
            l_2c.f_0 = t13;
            t14 = ((struct o_102489c0_v242 *)esi)->f_4;
            l_30.f_0 = (uintptr_t)t14;
            *out_ecx = (uintptr_t)t14;
            *out_edx = edx;
            sound_stream_thread_second_shared_step(t14, t13, out_ecx, out_edx);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            ecx = t15;
            edx = t16;
        E_10248a80:;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
    }
E_10248a83:;
    if (((struct o_100035b0_v27 *)esi)->f_3c != 0u)
    {
        eax = ((struct o_100035b0_v27 *)esi)->f_3c;
    E_10248a8a:;
        l_1c.f_0 = 0u;
        l_20.f_0 = (uintptr_t)((uintptr_t *)eax);
        *out_eax = (uintptr_t)((uintptr_t *)eax);
        *out_ecx = ecx;
        t17 = XI_CALL_AT(-24, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0u);
        t18 = (*out_ecx);
        eax = t17;
        ecx = t18;
    E_10248a92:;
        if (eax != 0)
        {
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
        else
        {
        E_10248a96:;
            t19 = ((struct o_100035b0_v27 *)esi)->f_3c;
            l_1c.f_0 = t19;
            *out_edx = t19;
            XI_CALL_AT(-24, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t19);
            t20 = (*out_ecx);
            t21 = (uint32_t)(*out_edx);
            ecx = t20;
            edx = t21;
        E_10248a9c:;
            t22 = ((struct o_102489c0_v274 *)esi)->f_4;
            ((struct o_102489c0_v274 *)esi)->f_3c = 0u;
            if (t22 != 0u)
            {
                eax = t22;
            E_10248aa6:;
                l_1c.f_0 = (uintptr_t)((struct o_1002dc10_v2383 **)eax);
                *out_edx = edx;
                t23 = *((struct o_1002dc10_v2383 **)eax);
                XI_CALL_AT(-24, (uintptr_t)t23->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1002dc10_v2383 **)eax));
                t24 = (*out_ecx);
                t25 = (*out_edx);
                ecx = t24;
                edx = t25;
            E_10248aac:;
                if (((struct o_1000d400_0 *)esi)->f_4 != 0u)
                {
                    eax = ((struct o_1000d400_0 *)esi)->f_4;
                E_10248ab3:;
                    l_1c.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
                    *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
                    t26 = *((struct o_100030c0_v5 **)eax);
                    XI_CALL_AT(-24, (uintptr_t)t26->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
                    t27 = (*out_ecx);
                    t28 = (*out_edx);
                    ecx = t27;
                    edx = t28;
                E_10248ab9:;
                    ((struct o_1000d400_0 *)esi)->f_4 = 0u;
                }
            E_10248abc:;
                if (((struct o_100013c0_t3 *)esi)->f_0 != 0u)
                {
                    eax = ((struct o_100013c0_t3 *)esi)->f_0;
                E_10248ac2:;
                    l_1c.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
                    t29 = *((struct o_100030c0_v5 **)eax);
                    XI_CALL_AT(-24, (uintptr_t)t29->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
                    t30 = (*out_ecx);
                    ecx = t30;
                E_10248ac8:;
                    ((struct o_100013c0_t3 *)esi)->f_0 = 0u;
                }
            }
        E_10248aca:;
            ((struct o_100746c0_2 *)esi)->f_c0 = 0u;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
    }
E_10248ad0:;
    if (((uint32_t)esi + 0xf4u) < (uint32_t)((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310u))
    {
        edx = (*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310u;
        esi = (uint32_t)esi + 0xf4u;
        goto L_102489d5;
    }
E_10248aea:;
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_10;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_thread_proc_inner_step_inner_step_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) sound_thread_proc_inner_step_inner_step_b(((a0) == 0x102489d5u ? 1u : (a0) == 0x102489e0u ? 2u : (a0) == 0x102489e9u ? 3u : (a0) == 0x102489fdu ? 4u : (a0) == 0x10248a03u ? 5u : (a0) == 0x10248a06u ? 6u : (a0) == 0x10248a0fu ? 7u : (a0) == 0x10248a18u ? 8u : (a0) == 0x10248a1du ? 9u : (a0) == 0x10248a24u ? 10u : (a0) == 0x10248a3du ? 11u : (a0) == 0x10248a41u ? 12u : (a0) == 0x10248a67u ? 13u : (a0) == 0x10248a72u ? 14u : (a0) == 0x10248a80u ? 15u : (a0) == 0x10248a83u ? 16u : (a0) == 0x10248a8au ? 17u : (a0) == 0x10248a92u ? 18u : (a0) == 0x10248a96u ? 19u : (a0) == 0x10248a9cu ? 20u : (a0) == 0x10248aa6u ? 21u : (a0) == 0x10248aacu ? 22u : (a0) == 0x10248ab3u ? 23u : (a0) == 0x10248ab9u ? 24u : (a0) == 0x10248abcu ? 25u : (a0) == 0x10248ac2u ? 26u : (a0) == 0x10248ac8u ? 27u : (a0) == 0x10248acau ? 28u : (a0) == 0x10248ad0u ? 29u : (a0) == 0x10248aeau ? 30u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
