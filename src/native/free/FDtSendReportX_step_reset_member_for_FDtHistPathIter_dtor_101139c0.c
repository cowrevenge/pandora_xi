/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101139c0 */
#define XI_TYPED
#include "FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor_101139c0.h"
#include "FDtDataSet_FDtDataSet_reset_member_for_FDtHistPathIter_dtor_1010f560.h"
#include "FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor_inner_step_1010f570.h"

uintptr_t FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor(uint32_t pnx_entry, struct o_10113410_2 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t machine_ebx, uintptr_t arg_0xc, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n22145 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10008020_v134 l_14;
    struct o_n22145 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10085b50_v51 *t1;
    struct o_1000d400_0 *t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101139c0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_101139c0_9 *)(*out_edx));
            ebx = machine_ebx;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            goto E_10113a0d;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101139c0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_101139c0_9 *)(*out_edx));
            ebx = machine_ebx;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            goto E_10113a14;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101139c0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_101139c0_9 *)(*out_edx));
            ebx = machine_ebx;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            goto E_10113a1b;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101139c0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_101139c0_9 *)(*out_edx));
            ebx = machine_ebx;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            goto E_10113a22;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101139c0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_101139c0_9 *)(*out_edx));
            ebx = machine_ebx;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            goto E_10113a3a;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101139c0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_101139c0_9 *)(*out_edx));
            ebx = machine_ebx;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            goto E_10113a42;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_14.f_0_4 = 0u;
    t1 = ((struct o_10085b50_v51 *)arg_0xc);
    t2 = arg1->f_80c;
    arg_0xc = (uintptr_t)t1;
    l_14.f_0_1 = (uint8_t)1u;
    t3 = t2->f_4;
    t1->f_4 = t3;
    t4 = arg1->f_8f0;
    l_1c.f_0 = t4;
    {
        pnx_callee_eax = reg_eax;
        (FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor_inner_step((struct o_1010f570_0 *)(&l_10), (struct o_1010f570_1 *)t4, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    eax = ((uint32_t)((uintptr_t)(&t1->p_8) - arg2)) + 4u;
    ecx = (uintptr_t)(*(&l_10.f_8));
    ebx = (uintptr_t)(&t1->p_8);
L_10113a0d:;
E_10113a0d:;
    if (((struct o_101139c0_v41 *)ecx)->f_4 == 0u)
    {
        goto L_10113a42;
    }
E_10113a14:;
    if (((struct o_101139c0_v41 *)ecx)->f_8 == 0)
    {
        goto L_10113a42;
    }
E_10113a1b:;
    if ((uint32_t)eax >= 0x104u)
    {
        goto L_10113a42;
    }
E_10113a22:;
    t5 = ((struct o_101139c0_v41 *)ecx)->f_0->f_4->f_4;
    *((uint32_t *)ebx) = t5;
    if (((struct o_101139c0_v41 *)ecx)->f_8 == 0)
    {
        eax = (uint32_t)eax + 4u;
        ebx = (uintptr_t)(((uint32_t *)ebx) + (1));
    }
    else
    {
        eax = (uint32_t)eax + 4u;
        edx = (uintptr_t)((struct o_101139c0_v41 *)ecx)->f_8;
        ebx = (uintptr_t)(((uint32_t *)ebx) + (1));
    E_10113a3a:;
        *(&l_10.f_8) = ((struct o_101139c0_9 *)edx);
        ecx = (uintptr_t)((struct o_101139c0_9 *)edx);
    }
    goto L_10113a0d;
L_10113a42:;
E_10113a42:;
    t6 = arg_0xc;
    *((uint8_t *)((unsigned char *)&l_14.f_0_4 + 1)) = (uint8_t)((uint8_t)(((uint8_t)ebx) - ((uint8_t)t6)));
    t7 = l_14.f_0_4;
    ((struct o_100013c0_t3 *)t6)->f_0 = t7;
    FDtDataSet_FDtDataSet_reset_member_for_FDtHistPathIter_dtor((struct o_10004ed0_0 *)(&l_10));
    *out_ebx = in_ebx;
    return ebx;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor(((a0) == 0x10113a0du ? 1u : (a0) == 0x10113a14u ? 2u : (a0) == 0x10113a1bu ? 3u : (a0) == 0x10113a22u ? 4u : (a0) == 0x10113a3au ? 5u : (a0) == 0x10113a42u ? 6u : 0u), (struct o_10113410_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
