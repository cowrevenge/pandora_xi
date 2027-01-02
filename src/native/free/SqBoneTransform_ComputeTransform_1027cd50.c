/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027cd50 */
#define XI_TYPED
#include "SqBoneTransform_ComputeTransform_1027cd50.h"
#include "M4fTransform_1027ef40.h"
#include "SqBoneTransform_ComputeTransform_shared_step_1027a8c0.h"
#include "SqMat44_Multiply_10280160.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "sq_matrix44_copy_1027eb30.h"
#include "sqskSkeletonFindBone_1027c920.h"

void SqBoneTransform_ComputeTransform(struct o_100be760_v3108 *arg4, struct o_1027cd50_1 *arg1, struct o_1024e000_v146 *arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_n22667 *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct o_1024f920_v109 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6146 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_n22667 l_80;
    struct o_1024f920_v109 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_90;
    uintptr_t loc_94;
    uintptr_t loc_98;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_90.f_0 = in_ebx;
    l_94.f_0 = in_esi;
    l_98.f_0 = in_edi;
    l_9c.f_0 = (uintptr_t)arg2;
    l_a0.f_0 = (uintptr_t)arg1;
    {
        l_98.f_0 = in_edi;
        l_94.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-164) sqskSkeletonFindBone((struct o_1027c920_0 *)arg1, (struct o_10085d50_0 *)arg2, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    l_a4.f_0 = (uintptr_t)(&l_80);
    *out_eax = (uintptr_t)(&l_80);
    t2 = arg1->f_24;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&l_80), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t3;
    ebx = (t1 * 0x9cu) + t2;
    esi = (uintptr_t)arg2;
    loc_90 = in_ebx;
    loc_94 = in_esi;
    loc_98 = in_edi;
L_1027cd89:;
    l_9c.f_0 = (uintptr_t)(&l_80);
    l_a0.f_0 = (uint32_t)(ebx + 0x1cu);
    l_a4.f_0 = (uintptr_t)(&l_40);
    *out_edx = (uintptr_t)(&l_40);
    SqMat44_Multiply((struct o_10027e90_1 *)(&l_40), (struct o_10027e90_1 *)XI_NARROW((intptr_t)(int32_t)ebx + 28), (struct o_10027e90_1 *)(&l_80), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t4 = (*out_edx);
    l_a8.f_0 = (uintptr_t)(&l_40);
    l_ac.f_0 = (uintptr_t)(&l_80);
    *out_cf = in_cf;
    *out_pf = in_pf;
    *out_af = in_af;
    *out_zf = in_zf;
    *out_sf = in_sf;
    *out_of = in_of;
    *out_eax = (uintptr_t)(&l_40);
    *out_ecx = (uintptr_t)(&l_80);
    *out_edx = t4;
    t5 = (uint32_t)sq_matrix44_copy((uintptr_t)(&l_80), (uintptr_t)(&l_40), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((struct o_1027c6c0_0 *)esi)->f_68 == 0)
    {
        goto L_1027cdcf;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    esi = (uintptr_t)((struct o_1027c6c0_0 *)esi)->f_68;
    l_9c.f_0 = (uintptr_t)((struct o_1024e000_v146 *)esi);
    l_a0.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    {
        l_98.f_0 = l_98.f_0;
        l_94.f_0 = l_94.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = ((XI_AT(-164) sqskSkeletonFindBone((struct o_1027c920_0 *)arg1, (struct o_10085d50_0 *)((struct o_1024e000_v146 *)esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = arg1->f_24;
    ebx = (t8 * 0x9cu) + arg1->f_24;
    loc_90 = l_90.f_0;
    loc_94 = l_94.f_0;
    loc_98 = l_98.f_0;
    goto L_1027cd89;
L_1027cdcf:;
    l_9c.f_0 = (uintptr_t)(&l_8c);
    l_a0.f_0 = (uintptr_t)(&l_80);
    l_a4.f_0 = arg3;
    l_8c.f_0 = 0u;
    l_88.f_0 = 0u;
    l_84.f_0 = 0u;
    *out_eax = arg3;
    t9 = M4fTransform((struct o_10003890_v392 *)arg3, (struct o_1016c160_1 *)(&l_80), (struct o_10003890_v392 *)(&l_8c), pnx_callee_st, &pnx_callee_top, 0x27fu);
    l_a8.f_0 = (uintptr_t)(&l_80);
    l_ac.f_0 = (uintptr_t)arg4;
    {
        l_a4.f_0 = arg3;
        l_a0.f_0 = (uintptr_t)(&l_80);
        SqBoneTransform_ComputeTransform_shared_step((struct o_1027a8c0_0 *)arg4, 0u, (uintptr_t)(&l_80), pnx_callee_st, &pnx_callee_top, 0x27fu);
    }
    *out_ebx = l_90.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    return;
}

#undef l_40
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqBoneTransform_ComputeTransform(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a13) SqBoneTransform_ComputeTransform((struct o_100be760_v3108 *)(uintptr_t)(a0), (struct o_1027cd50_1 *)(uintptr_t)(a1), (struct o_1024e000_v146 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
