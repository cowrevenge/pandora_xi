/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027c4e0 */
#define XI_TYPED
#include "SqskSkeleton_SetNodeCount_1027c4e0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqhiNode_Init_10291bc0.h"
#include "SqhiNode_Nop_10291c70.h"
#include "SqskJoint_Init_102913b0.h"
#include "SqskJoint_Nop_10291480.h"
#include "sqMemFree_10276110.h"

void SqskSkeleton_SetNodeCount(uint32_t pnx_entry, void *self, struct o_1027c4e0_2 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_103b40ec *t18;
    struct o_1027c4e0_v149 *t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_1027c4e0_v165 *t22;
    void *t23;
    uintptr_t t24;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027c4ef;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027c4f4;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027c50c;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027c534;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027c564;
        case 6:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027c571;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027c5b3;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027c5b7;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027c5f8;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027c605;
        default:
            break;
    }
    if (arg1->a_0[0].f_28 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = arg1->a_0[0].f_28;
    E_1027c4ef:;
        if (((int32_t)((uint32_t)eax - 1u)) < 0)
        {
            eax = (uint32_t)eax - 1u;
            ecx = (uintptr_t)self;
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_1027c4f4:;
            ecx = (uintptr_t)self;
            edx = in_edx;
            ebx = (uint32_t)eax + 1u;
            ebp = (uint32_t)eax * 0x9cu;
            edi = (uint32_t)eax * 0xf8u;
        L_1027c50c:;
        E_1027c50c:;
            t1 = (uint32_t)edi + (uint32_t)arg1->a_0[0].f_20;
            *out_eax = t1;
            *out_edx = edx;
            SqhiNode_Nop();
            t2 = 0u;
            t3 = (*out_edx);
            t4 = (uint32_t)ebp + (uint32_t)arg1->a_0[0].f_24;
            *out_ecx = t4;
            *out_edx = t3;
            t5 = SqskJoint_Nop((uint32_t)(*out_eax));
            t6 = (uint32_t)(*out_ecx);
            t7 = (*out_edx);
            if (ebx != 1u)
            {
                ecx = t6;
                edx = t7;
                ebx = (uint32_t)ebx - 1u;
                ebp = (uint32_t)ebp - 0x9cu;
                edi = (uint32_t)edi - 0xf8u;
                goto L_1027c50c;
            }
            eax = t5;
            ecx = t6;
        }
    E_1027c534:;
        t8 = arg1->a_0[0].f_20;
        *out_ecx = ecx;
        *out_edx = t8;
        (XI_AT(-32) sqMemFree(t8, (uintptr_t)(&g_103b40ec), 0x266u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t9 = (uint32_t)(*out_ecx);
        t10 = (uint32_t)(*out_edx);
        t11 = arg1->a_0[0].f_24;
        *out_ecx = t9;
        *out_edx = t10;
        (XI_AT(-44) sqMemFree(t11, (uintptr_t)(&g_103b40ec), 0x267u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        arg1->a_0[0].f_28 = 0u;
        ecx = t12;
        edx = t13;
    }
E_1027c564:;
    if (((int32_t)arg2) >= 1)
    {
    E_1027c571:;
        arg1->a_0[0].f_28 = arg2;
        *out_eax = arg2;
        *out_edx = edx;
        {
            l_10.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            t14 = ((XI_AT(-36) SqMem_AllocZeroed(arg2, 0xf8u, (uintptr_t)(&g_103b40ec), 0x270u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t15 = (uint32_t)(*out_edx);
        t16 = arg1->a_0[0].f_28;
        arg1->a_0[0].f_20 = t14;
        *out_ecx = t16;
        {
            l_20.f_0 = arg2;
            pnx_callee_eax = (*out_eax);
            t17 = ((XI_AT(-52) SqMem_AllocZeroed(t16, 0x9cu, (uintptr_t)(&g_103b40ec), 0x271u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t18 = ((struct o_103b40ec *)(*out_ecx));
        arg1->a_0[0].f_24 = t17;
        if (((int32_t)arg1->a_0[0].f_28) > 0)
        {
            eax = arg1->a_0[0].f_28;
            ecx = (uintptr_t)t18;
        E_1027c5b3:;
            ebx = 0u;
            ebp = 0u;
            edi = 0u;
        L_1027c5b7:;
        E_1027c5b7:;
            t19 = (struct o_1027c4e0_v149 *)XI_NARROW((uint32_t)edi + (uint32_t)arg1->a_0[0].f_20);
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = (uintptr_t)t19;
            {
                pnx_callee_eax = (*out_eax);
                (SqhiNode_Init((struct o_10291bc0_0 *)t19, (struct o_1024f920_v109 *)(*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t20 = (uintptr_t)((void *)(*out_ecx));
            t21 = (*out_edx);
            t22 = (struct o_1027c4e0_v165 *)XI_NARROW((uint32_t)ebp + (uint32_t)arg1->a_0[0].f_24);
            {
                l_14.f_0 = (uintptr_t)t19;
                l_10.f_0 = in_edi;
                (SqskJoint_Init(((void *)(*out_ecx)), (struct o_102913b0_1 *)t22, (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t23 = (void *)XI_NARROW((uint32_t)ebp + (uint32_t)arg1->a_0[0].f_24);
            *(uintptr_t *)(edi + arg1->a_0[0].f_20 + 100) = (uintptr_t)t23;
            *(uint8_t *)(edi + arg1->a_0[0].f_20 + 116) = (uint8_t)0u;
            if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)arg1->a_0[0].f_28))
            {
                eax = arg1->a_0[0].f_28;
                ecx = (uintptr_t)t23;
                ebx = (uint32_t)ebx + 1u;
                ebp = (uint32_t)ebp + 0x9cu;
                edi = (uint32_t)edi + 0xf8u;
                goto L_1027c5b7;
            }
        }
    E_1027c5f8:;
        t24 = arg1->a_0[0].f_20;
        arg1->a_0[0].f_2c = 0u;
        arg1->a_0[0].f_1c = t24;
    }
E_1027c605:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_SetNodeCount(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) SqskSkeleton_SetNodeCount(((a0) == 0x1027c4efu ? 1u : (a0) == 0x1027c4f4u ? 2u : (a0) == 0x1027c50cu ? 3u : (a0) == 0x1027c534u ? 4u : (a0) == 0x1027c564u ? 5u : (a0) == 0x1027c571u ? 6u : (a0) == 0x1027c5b3u ? 7u : (a0) == 0x1027c5b7u ? 8u : (a0) == 0x1027c5f8u ? 9u : (a0) == 0x1027c605u ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_1027c4e0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
