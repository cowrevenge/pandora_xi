/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291af0 */
#define XI_TYPED
#include "sqskBone_do_SetFields_10291af0.h"
#include "SqMatrix4_ScaleAxes_102806d0.h"
#include "SqMatrix4_SetFields_10280670.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqQuat_ToMatrix3_1027a9f0.h"
#include "sqskBone_do_SetFields_inner_step_10280380.h"

uint32_t sqskBone_do_SetFields(struct o_10291af0_0 *arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100165b0_v495 *)(uintptr_t)(xi_my + (-100)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100165b0_v495 l_64;
    struct x_YmKeyFrame l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_68.f_0 = in_ebx;
    l_6c.f_0 = in_ebp;
    l_70.f_0 = in_esi;
    l_74.f_0 = in_edi;
    t1 = arg1->f_64;
    l_78.f_0 = t1;
    t2 = arg1->f_60;
    l_7c.f_0 = t2;
    t3 = arg1->f_5c;
    l_80.f_0 = t3;
    l_84.f_0 = (uintptr_t)(&arg1->p_1c);
    *out_eax = (uintptr_t)(&arg1->p_1c);
    *out_ecx = t3;
    t4 = (SqMatrix4_SetFields((struct o_10280670_0 *)(&arg1->p_1c), t3, t2, t1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t5 = (*out_ecx);
    l_88.f_0 = (uintptr_t)(&l_40);
    *out_edx = (uintptr_t)(&l_40);
    {
        pnx_callee_eax = (*out_eax);
        (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&l_40), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    l_8c.f_0 = (uintptr_t)(&arg1->p_68);
    l_90.f_0 = (uintptr_t)(&l_64);
    {
        l_88.f_0 = (uintptr_t)(&l_40);
        l_84.f_0 = (uintptr_t)(&arg1->p_1c);
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        l_74.f_0 = in_edi;
        l_70.f_0 = in_esi;
        l_6c.f_0 = in_ebp;
        l_68.f_0 = in_ebx;
        l_64.f_0 = l_64.f_0;
        SqQuat_ToMatrix3((struct o_1027a9f0_0 *)(&l_64), (uintptr_t)(&arg1->p_68), pnx_callee_st, &pnx_callee_top, 0x27fu);
    }
    eax = (uintptr_t)(&l_40);
    ecx = (uintptr_t)(&l_64);
    edx = 3u;
L_10291b38:;
    ((struct o_1026e180_v10 *)eax)->f_0 = ((struct o_1026e180_v11 *)ecx)->f_0;
    t7 = ((struct o_1026e180_v11 *)ecx)->f_4;
    ((struct o_1026e180_v10 *)eax)->f_4 = t7;
    t8 = ((struct o_1026e180_v11 *)ecx)->f_8;
    ((struct o_1026e180_v10 *)eax)->f_8 = t8;
    if (edx != 1u)
    {
        eax = (uintptr_t)((((struct o_1026e180_v10 *)eax) + (1)));
        ecx = (uintptr_t)((((struct o_1026e180_v11 *)ecx) + (1)));
        edx = edx - 1u;
        goto L_10291b38;
    }
    eax = (uintptr_t)((((struct o_1026e180_v10 *)eax) + (1)));
    ecx = (uintptr_t)((((struct o_1026e180_v11 *)ecx) + (1)));
    l_78.f_0 = (uintptr_t)(&l_40);
    l_7c.f_0 = (uintptr_t)(&arg1->p_1c);
    sqskBone_do_SetFields_inner_step((struct o_10280380_0 *)(&arg1->p_1c), (struct o_10027e90_1 *)(&l_40), 0u, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t9 = arg1->f_80;
    l_80.f_0 = t9;
    t10 = arg1->f_7c;
    l_84.f_0 = t10;
    t11 = arg1->f_78;
    l_88.f_0 = t11;
    l_8c.f_0 = (uintptr_t)(&arg1->p_1c);
    *out_eax = t9;
    *out_edx = t11;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t12 = (SqMatrix4_ScaleAxes((uintptr_t)(&arg1->p_1c), xi_as_f32((uint32_t)t11), xi_as_f32((uint32_t)t10), xi_as_f32((uint32_t)t9), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t13 = (uint32_t)(*out_edx);
    *out_edx = t13;
    return t12;
}

#undef l_40
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_do_SetFields(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) sqskBone_do_SetFields((struct o_10291af0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
