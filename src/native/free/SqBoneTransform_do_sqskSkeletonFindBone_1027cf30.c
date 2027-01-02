/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027cf30 */
#define XI_TYPED
#include "SqBoneTransform_do_sqskSkeletonFindBone_1027cf30.h"
#include "M4fInverse_1027f100.h"
#include "M4fTransform_1027ef40.h"
#include "SqMat44_Multiply_10280160.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "sq_matrix44_copy_1027eb30.h"
#include "sqskSkeletonFindBone_1027c920.h"

void SqBoneTransform_do_sqskSkeletonFindBone(uintptr_t arg4, struct o_1027cd50_1 *arg1, struct o_1024e000_v146 *arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_1024f920_v109 *)(uintptr_t)(xi_my + (-192)))
#define l_80 (*(struct o_1024f920_v109 *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6146 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_100013c0_t3 l_cc;
    struct o_100013c0_t3 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_1024f920_v109 l_c0;
    struct o_1024f920_v109 l_80;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_c4.f_0 = in_ebx;
    l_c8.f_0 = in_esi;
    l_cc.f_0 = in_edi;
    l_d0.f_0 = (uintptr_t)arg2;
    l_d4.f_0 = (uintptr_t)arg1;
    {
        l_cc.f_0 = in_edi;
        l_c8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-216) sqskSkeletonFindBone((struct o_1027c920_0 *)arg1, (struct o_10085d50_0 *)arg2, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    l_d8.f_0 = (uintptr_t)(&l_c0);
    *out_eax = (uintptr_t)(&l_c0);
    t2 = arg1->f_24;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&l_c0), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t3;
    ebx = (t1 * 0x9cu) + t2;
    esi = (uintptr_t)arg2;
L_1027cf69:;
    l_d0.f_0 = (uintptr_t)(&l_c0);
    l_d4.f_0 = (uint32_t)(ebx + 0x1cu);
    l_d8.f_0 = (uintptr_t)(&l_80);
    *out_edx = (uintptr_t)(&l_80);
    SqMat44_Multiply((struct o_10027e90_1 *)(&l_80), (struct o_10027e90_1 *)XI_NARROW((intptr_t)(int32_t)ebx + 28), (struct o_10027e90_1 *)(&l_c0), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t4 = (*out_edx);
    l_dc.f_0 = (uintptr_t)(&l_80);
    l_e0.f_0 = (uintptr_t)(&l_c0);
    *out_cf = in_cf;
    *out_pf = in_pf;
    *out_af = in_af;
    *out_zf = in_zf;
    *out_sf = in_sf;
    *out_of = in_of;
    *out_eax = (uintptr_t)(&l_80);
    *out_ecx = (uintptr_t)(&l_c0);
    *out_edx = t4;
    t5 = (uint32_t)sq_matrix44_copy((uintptr_t)(&l_c0), (uintptr_t)(&l_80), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((struct o_1027c6c0_0 *)esi)->f_68 == 0)
    {
        eax = t5;
        goto L_1027cfaf;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    esi = (uintptr_t)((struct o_1027c6c0_0 *)esi)->f_68;
    l_d0.f_0 = (uintptr_t)((struct o_1024e000_v146 *)esi);
    l_d4.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    {
        l_cc.f_0 = l_cc.f_0;
        l_c8.f_0 = l_c8.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = ((XI_AT(-216) sqskSkeletonFindBone((struct o_1027c920_0 *)arg1, (struct o_10085d50_0 *)((struct o_1024e000_v146 *)esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = arg1->f_24;
    ebx = ((uint32_t)t8 * 0x9cu) + arg1->f_24;
    goto L_1027cf69;
L_1027cfaf:;
    l_d0.f_0 = (uintptr_t)(&l_c0);
    l_d4.f_0 = (uintptr_t)(&l_40);
    (XI_AT(-216) M4fInverse((void *)(*out_ecx), (struct o_10027e90_1 *)(&l_40), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (uintptr_t)(&l_c0), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    l_d8.f_0 = arg3;
    l_dc.f_0 = (uintptr_t)(&l_40);
    l_e0.f_0 = arg4;
    M4fTransform((struct o_10003890_v392 *)arg4, (struct o_1016c160_1 *)(&l_40), (struct o_10003890_v392 *)arg3, pnx_callee_st, &pnx_callee_top, 0x27fu);
    *out_ebx = l_c4.f_0;
    *out_esi = l_c8.f_0;
    *out_edi = l_cc.f_0;
    return;
}

#undef l_40
#undef l_80
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqBoneTransform_do_sqskSkeletonFindBone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a13) SqBoneTransform_do_sqskSkeletonFindBone((uintptr_t)(uintptr_t)(a0), (struct o_1027cd50_1 *)(uintptr_t)(a1), (struct o_1024e000_v146 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
