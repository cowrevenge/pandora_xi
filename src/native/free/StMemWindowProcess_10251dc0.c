/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251dc0 */
#define XI_TYPED
#include "StMemWindowProcess_10251dc0.h"
#include "StMemWindowDraw_do_FindArena_10275630.h"
#include "StMemWindowProcess_compute_helper_10252130.h"
#include "StMemWindowProcess_inner_step_10252480.h"
#include "StMemWindowProcess_inner_step_a_102520f0.h"
#include "StMemWindowProcess_shared_step_10252020.h"
#include "StMemWindowScroll_10252040.h"

uint32_t StMemWindowProcess(struct o_10251dc0_0 *arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if ((arg1->f_0 & 2u) != 0u)
    {
        goto L_10251dd0;
    }
    return in_eax & 0xffffff00u;
L_10251dd0:;
    if ((((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_490 & 0x40u) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (arg1->f_4 == 0u)
        {
            eax = arg1->f_4;
            goto L_10251e07;
        }
        eax = arg1->f_4;
        if (((uint32_t)eax) == 1u)
        {
            eax = ((uint32_t)eax) - 1u;
            goto L_10251dfd;
        }
        eax = ((uint32_t)eax) - 1u;
        if (((uint32_t)eax) != 1u)
        {
            edx = in_edx;
            goto L_10251e12;
        }
        eax = ((uint32_t)eax) - 1u;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            (StMemWindowProcess_compute_helper((struct o_10252130_0 *)arg1, 0xffffffffu, &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    L_10251e0f:;
    }
L_10251e12:;
    if ((((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_490 & 0x80u) != 0u)
    {
        if (arg1->f_4 == 0u)
        {
            eax = arg1->f_4;
            goto L_10251e4a;
        }
        eax = arg1->f_4;
        if (((uint32_t)eax) == 1u)
        {
            eax = ((uint32_t)eax) - 1u;
            goto L_10251e40;
        }
        eax = ((uint32_t)eax) - 1u;
        if (((uint32_t)eax) != 1u)
        {
            goto L_10251e55;
        }
        eax = ((uint32_t)eax) - 1u;
        {
            pnx_callee_eax = (*out_eax);
            (StMemWindowProcess_compute_helper((struct o_10252130_0 *)arg1, 1u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
    L_10251e52:;
    }
L_10251e55:;
    if ((((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_490 & 0x1000u) != 0u)
    {
        edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        if (arg1->f_4 == 0u)
        {
            eax = arg1->f_4;
            goto L_10251e9f;
        }
        eax = arg1->f_4;
        if (((uint32_t)eax) == 1u)
        {
            goto L_10251e8c;
        }
        eax = ((uint32_t)eax) - 1u;
        if (((uint32_t)eax) != 1u)
        {
            goto L_10251eb3;
        }
        t4 = 1u - arg1->f_38;
        {
            pnx_callee_eax = (*out_eax);
            (StMemWindowProcess_compute_helper((struct o_10252130_0 *)arg1, t4, &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
    L_10251eb0:;
    }
L_10251eb3:;
    if ((((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_490 & 0x2000u) == 0u)
    {
        edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    }
    else
    {
        edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        if ((((struct o_10005a40_v6450 *)edx)->f_478 & 0x200u) == 0u)
        {
            if (arg1->f_4 == 0u)
            {
                eax = arg1->f_4;
                goto L_10251f00;
            }
            eax = arg1->f_4;
            if (((uint32_t)eax) == 1u)
            {
                eax = ((uint32_t)eax) - 1u;
                goto L_10251ef3;
            }
            eax = ((uint32_t)eax) - 1u;
            if (((uint32_t)eax) != 1u)
            {
                goto L_10251f0e;
            }
            t7 = arg1->f_38 - 1u;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (StMemWindowProcess_compute_helper((struct o_10252130_0 *)arg1, t7, &pnx_callee_eax, out_ecx), pnx_callee_eax);
            }
            t8 = (*out_edx);
            edx = t8;
        L_10251f0b:;
        }
    }
L_10251f0e:;
    if (((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_480 & 1u)
    {
        if (arg1->f_4 == 0u)
        {
            if (((int32_t)(arg1->f_10 + arg1->f_24)) >= 12)
            {
                eax = arg1->f_10 + arg1->f_24;
                edx = arg1->f_10;
                goto L_10251fca;
            }
            eax = arg1->f_10 + arg1->f_24;
            if (arg1->f_3c->a_108[(int32_t)((uint32_t)eax)].f_0 != 0u)
            {
                ecx = 0u;
                edx = (((uint32_t)eax) * 8u) - ((uint32_t)eax);
                eax = arg1->f_3c->a_108[(int32_t)((uint32_t)eax)].f_0;
                goto L_10251fe9;
            }
            ecx = 0u;
            edx = (((uint32_t)eax) * 8u) - ((uint32_t)eax);
            eax = arg1->f_3c->a_108[(int32_t)((uint32_t)eax)].f_0;
        L_10251f6a:;
            *out_eax = (uint32_t)eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = (uint32_t)edx;
            {
                l_8.f_0 = in_edi;
                l_4.f_0 = in_esi;
                t16 = StMemWindowDraw_do_FindArena(((void *)(*out_ecx)), 0u, out_ecx, out_edx);
            }
            t17 = (*out_ecx);
            t18 = (*out_edx);
            *out_edx = t18;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                (StMemWindowProcess_shared_step((struct o_10252020_0 *)arg1, t16, &pnx_callee_eax, out_ecx), pnx_callee_eax);
            }
            t19 = (*out_edx);
            edx = t19;
        L_10251f7a:;
            arg1->f_14 = 0u;
            arg1->f_2c = 0u;
            arg1->f_30 = 0x1fu;
            arg1->f_4 = 1u;
        }
        else
        {
            eax = arg1->f_4;
            if (((uint32_t)eax) == 1u)
            {
                t13 = arg1->f_30;
                t14 = arg1->f_38;
                arg1->f_4 = 2u;
                arg1->f_30 = (uint32_t)((uint32_t)t13 - t14);
                arg1->f_18 = 0u;
            }
        }
    }
    if ((((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_480 & 8u) == 0u)
    {
        eax = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_480 & 8u;
        goto L_10252000;
    }
    if (arg1->f_4 == 0u)
    {
        eax = arg1->f_4;
        goto L_10252005;
    }
    eax = arg1->f_4;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10251ff5;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10252000;
    }
    t20 = arg1->f_30;
    t21 = arg1->f_38;
    arg1->f_18 = 0u;
    arg1->f_30 = (uint32_t)((uint32_t)t20 + t21);
    arg1->f_4 = 1u;
    *out_edx = t21;
    return (((uint32_t)t20 + t21) & 0xffffff00u) | 1u;
L_10251dfd:;
    *out_edx = in_edx;
    {
        l_8.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) StMemWindowScroll(0u, (struct o_10252040_1 *)arg1, 0xffffffffu, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    edx = t2;
    goto L_10251e0f;
L_10251e07:;
    *out_edx = in_edx;
    StMemWindowProcess_inner_step_a((struct o_102520f0_0 *)arg1, 0xffffffffu);
    t3 = (uint32_t)(*out_edx);
    edx = t3;
    goto L_10251e0f;
L_10251e40:;
    {
        l_8.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) StMemWindowScroll(0u, (struct o_10252040_1 *)arg1, 1u, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_esi)), pnx_callee_eax);
    }
    goto L_10251e52;
L_10251e4a:;
    StMemWindowProcess_inner_step_a((struct o_102520f0_0 *)arg1, 1u);
    goto L_10251e52;
L_10251e8c:;
    t5 = 1u - (uint32_t)arg1->f_30;
    {
        l_8.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) StMemWindowScroll(0u, (struct o_10252040_1 *)arg1, t5, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_esi)), pnx_callee_eax);
    }
    goto L_10251eb0;
L_10251e9f:;
    t6 = 1u - arg1->f_28;
    StMemWindowProcess_inner_step_a((struct o_102520f0_0 *)arg1, t6);
    goto L_10251eb0;
L_10251ef3:;
    t9 = (uint32_t)arg1->f_30 - 1u;
    *out_edx = edx;
    {
        l_8.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) StMemWindowScroll(0u, (struct o_10252040_1 *)arg1, t9, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    edx = t10;
    goto L_10251f0b;
L_10251f00:;
    t11 = arg1->f_28 - 1u;
    *out_edx = t11;
    StMemWindowProcess_inner_step_a((struct o_102520f0_0 *)arg1, t11);
    t12 = (uint32_t)(*out_edx);
    edx = t12;
    goto L_10251f0b;
L_10251fca:;
    if (((int32_t)(((uint32_t)eax) - 0xcu)) >= 2)
    {
        goto L_10251f7a;
    }
    ecx = ((uint32_t)eax) - 0xcu;
    if ((*(uint32_t *)((unsigned char *)(arg1->f_3c) - 232 + ((int32_t)((uint32_t)eax)) * 36)) == 0u)
    {
        edx = ((uint32_t)eax) * 9u;
        eax = *(uint32_t *)((unsigned char *)(arg1->f_3c) - 232 + ((int32_t)((uint32_t)eax)) * 36);
        goto L_10251f6a;
    }
    edx = ((uint32_t)eax) * 9u;
    eax = *(uint32_t *)((unsigned char *)(arg1->f_3c) - 232 + ((int32_t)((uint32_t)eax)) * 36);
    eax = ((uint32_t)eax) - 0x10u;
L_10251fe9:;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (StMemWindowProcess_shared_step((struct o_10252020_0 *)arg1, eax, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t15 = (uint32_t)(*out_edx);
    edx = t15;
    goto L_10251f7a;
L_10251ff5:;
    if (arg1->f_3c == 0)
    {
        goto L_10252005;
    }
    arg1->f_30 = 0u;
    arg1->f_4 = 0u;
L_10252000:;
    *out_edx = edx;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_10252005:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t22 = StMemWindowProcess_inner_step((uintptr_t)arg1);
    t23 = (*out_edx);
    *out_edx = t23;
    return (uint32_t)t22 & 0xffffff00u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define StMemWindowProcess(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) StMemWindowProcess((struct o_10251dc0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
