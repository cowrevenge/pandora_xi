/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100872c0 */
#define XI_TYPED
#include "Help_UpdateFromFlags_100872c0.h"
#include "Help_UpdateFromFlags_inner_step_10221340.h"
#include "Help_UpdateFromFlags_inner_step_a_10221320.h"
#include "Help_UpdateFromFlags_inner_step_b_102212e0.h"
#include "Help_UpdateFromFlags_inner_step_c_102212c0.h"
#include "Help_wraps_help_message_table_get_10221230.h"
#include "Help_wraps_help_message_table_get_a_102211f0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "forward_to_help_set_member_indirect_a_stub_102213b0.h"

uint32_t Help_UpdateFromFlags(void *self, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = KmItem_fn_100fc160();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((((uint32_t)t1 >> 8u) & 0x10u) != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_100872d9;
    }
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    t4 = KmItem_fn_100fc160();
    t5 = (*out_edx);
    if ((((uint32_t)t4 >> 8u) & 8u) != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100872d9;
    }
    eax = t4;
    edx = t5;
    ebx = (uint32_t)in_ebx & 0xffffff00u;
L_100872db:;
    if (g_105781f8 == 0)
    {
        ecx = g_105781f8;
        eax = (uint32_t)eax & 0xffffff00u;
    }
    else
    {
        ecx = g_105781f8;
        *out_edx = edx;
        t6 = Help_UpdateFromFlags_inner_step((struct o_102212e0_0 *)(ecx + 0x20u), 0x80000000u);
        t7 = (*out_edx);
        eax = t6;
        ecx = g_105781f8;
        edx = t7;
    }
    if (((uint8_t)ebx) == 0u)
    {
        if (((uint8_t)((uint32_t)eax)) == 0u)
        {
            if (((struct o_100872c0_v22 *)ecx) != 0)
            {
                *out_edx = edx;
                (Help_wraps_help_message_table_get((struct o_10221230_0 *)(&((struct o_100872c0_v22 *)ecx)->a_20[0]), 0x80000000u, &pnx_callee_eax, out_edx), pnx_callee_eax);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                ecx = t10;
                edx = t11;
            }
        }
    }
    else
    {
        if (((uint8_t)((uint32_t)eax)) != 0u)
        {
            if (((struct o_100872c0_v22 *)ecx) != 0)
            {
                *out_edx = edx;
                {
                    pnx_callee_eax = reg_eax;
                    (Help_UpdateFromFlags_inner_step_b((struct o_102212e0_0 *)(&((struct o_100872c0_v22 *)ecx)->a_20[0]), 0x80000000u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t8 = (*out_ecx);
                t9 = (*out_edx);
                ecx = t8;
                edx = t9;
            }
        }
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = KmItem_fn_100fc160();
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (((uint32_t)t12 & 0x200000u) != 0u)
    {
        eax = t12;
        edx = t14;
        goto L_10087346;
    }
    ecx = t13;
    edx = t14;
    *out_edx = edx;
    t15 = KmItem_fn_100fc160();
    t16 = (*out_edx);
    if ((((uint32_t)t15 >> 8u) & 8u) != 0u)
    {
        eax = t15;
        edx = t16;
        goto L_10087346;
    }
    eax = t15;
    edx = t16;
    ebx = ebx & 0xffffff00u;
L_10087348:;
    if (g_105781f8 == 0)
    {
        ecx = g_105781f8;
        eax = (uint32_t)eax & 0xffffff00u;
    }
    else
    {
        ecx = g_105781f8;
        *out_edx = edx;
        t17 = Help_UpdateFromFlags_inner_step_a((struct o_102212c0_0 *)(ecx + 0x20u), 0x40000000u);
        t18 = (*out_edx);
        eax = t17;
        ecx = g_105781f8;
        edx = t18;
    }
    if (((uint8_t)ebx) == 0u)
    {
        goto L_10087384;
    }
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_100873ac;
    }
    if (((struct o_100872c0_v68 *)ecx) == 0)
    {
        goto L_100873ac;
    }
    Help_UpdateFromFlags_inner_step_c((struct o_102212c0_0 *)(&((struct o_100872c0_v68 *)ecx)->a_20[0]), 0x40000000u);
    return reg_eax;
L_100872d9:;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    goto L_100872db;
L_10087346:;
    ebx = (ebx & 0xffffff00u) | 1u;
    goto L_10087348;
L_10087384:;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        if (((struct o_100872c0_v68 *)ecx) != 0)
        {
            *out_edx = edx;
            (Help_wraps_help_message_table_get_a((struct o_102211f0_0 *)(&((struct o_100872c0_v68 *)ecx)->a_20[0]), 0x40000000u, &pnx_callee_eax, out_edx), pnx_callee_eax);
            t19 = (*out_edx);
            if (g_105781f8 != 0)
            {
                eax = g_105781f8;
                edx = t19;
                {
                    *out_ecx = (uint32_t)eax + 0x20u;
                    forward_to_help_set_member_indirect_a_stub(eax, out_ecx, out_edx, 0xffffffe8u);
                }
            }
        }
    }
L_100873ac:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Help_UpdateFromFlags(a0, a1, a2, a3, a4, a5) Help_UpdateFromFlags((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
