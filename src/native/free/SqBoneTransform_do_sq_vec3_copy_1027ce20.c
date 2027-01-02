/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ce20 */
#define XI_TYPED
#include "SqBoneTransform_do_sq_vec3_copy_1027ce20.h"
#include "M4fTransform_1027ef40.h"
#include "SqBoneTransform_do_sqskSkeletonFindBone_1027cf30.h"
#include "SqMat44_Multiply_10280160.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "sq_matrix44_copy_1027eb30.h"
#include "sq_vec3_copy_10274670.h"
#include "sqskSkeletonFindBone_1027c920.h"

uintptr_t SqBoneTransform_do_sq_vec3_copy(uint32_t pnx_entry, void *self, uintptr_t arg4, struct o_1026e110_v1 *arg5, struct o_1027cd50_1 *arg1, uintptr_t arg2, struct o_1024e000_v146 *arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_1024e000_v146 *machine_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-140)))
#define l_80 (*(struct o_1024f920_v109 *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct o_1024f920_v109 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6146 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct x_YmMcb l_8c;
    struct o_1024f920_v109 l_80;
    struct o_1024f920_v109 l_40;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_98.f_0;
            in_esi = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_98.f_0;
            *out_esi = l_94.f_0;
            goto E_1027ce3b;
        case 2:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_98.f_0;
            in_esi = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_98.f_0;
            *out_esi = l_94.f_0;
            goto E_1027ce5d;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1027ce86;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1027ceb2;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1027ceb6;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1027ced0;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1027cef7;
        default:
            break;
    }
    l_90.f_0 = in_ebx;
    l_94.f_0 = in_esi;
    l_98.f_0 = in_edi;
    if (arg2 != (uintptr_t)arg3)
    {
        goto L_1027ce5d;
    }
E_1027ce3b:;
    l_9c.f_0 = arg4;
    l_a0.f_0 = (uintptr_t)arg5;
    *out_eax = arg4;
    *out_edx = in_edx;
    t1 = sq_vec3_copy((struct o_10274670_0 *)arg5, (struct o_1010b4a0_v134 *)arg4);
    t2 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t2;
    return t1;
L_1027ce5d:;
E_1027ce5d:;
    l_9c.f_0 = (uintptr_t)(&l_80);
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uintptr_t)(&l_80);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&l_80), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    l_a0.f_0 = arg2;
    l_a4.f_0 = (uintptr_t)arg1;
    {
        l_9c.f_0 = (uintptr_t)(&l_80);
        l_98.f_0 = in_edi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t6 = ((XI_AT(-168) sqskSkeletonFindBone((struct o_1027c920_0 *)arg1, (struct o_10085d50_0 *)arg2, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = (t6 * 0x9cu) + arg1->f_24;
    esi = arg2;
L_1027ce86:;
E_1027ce86:;
    l_9c.f_0 = (uintptr_t)(&l_80);
    l_a0.f_0 = (uint32_t)(eax + 0x1cu);
    l_a4.f_0 = (uintptr_t)(&l_40);
    *out_edx = (uintptr_t)(&l_40);
    SqMat44_Multiply((struct o_10027e90_1 *)(&l_40), (struct o_10027e90_1 *)XI_NARROW((intptr_t)(int32_t)eax + 28), (struct o_10027e90_1 *)(&l_80), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t7 = (*out_edx);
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
    *out_edx = t7;
    t8 = (uint32_t)sq_matrix44_copy((uintptr_t)(&l_80), (uintptr_t)(&l_40), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((struct o_1027c6c0_0 *)esi)->f_68 == arg3)
    {
        goto L_1027ced0;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    esi = (uintptr_t)((struct o_1027c6c0_0 *)esi)->f_68;
E_1027ceb2:;
    if (esi == 0)
    {
        goto L_1027cef7;
    }
E_1027ceb6:;
    l_9c.f_0 = (uintptr_t)((struct o_10057fb0_v32896 *)esi);
    l_a0.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    {
        l_98.f_0 = l_98.f_0;
        l_94.f_0 = l_94.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t11 = ((XI_AT(-164) sqskSkeletonFindBone((struct o_1027c920_0 *)arg1, (struct o_10085d50_0 *)((struct o_10057fb0_v32896 *)esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = (t11 * 0x9cu) + arg1->f_24;
    goto L_1027ce86;
L_1027ced0:;
E_1027ced0:;
    l_9c.f_0 = arg4;
    l_a0.f_0 = (uintptr_t)(&l_80);
    l_a4.f_0 = (uintptr_t)arg5;
    *out_eax = (uintptr_t)arg5;
    *out_edx = (uintptr_t)(&l_80);
    t15 = M4fTransform((struct o_10003890_v392 *)arg5, (struct o_1016c160_1 *)(&l_80), (struct o_10003890_v392 *)arg4, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t16 = (*out_edx);
    *out_ebx = l_90.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_edx = t16;
    return t15;
L_1027cef7:;
E_1027cef7:;
    l_9c.f_0 = arg4;
    l_a0.f_0 = (uintptr_t)(&l_80);
    l_a4.f_0 = (uintptr_t)(&l_8c);
    *out_eax = (uintptr_t)(&l_8c);
    t12 = M4fTransform((struct o_10003890_v392 *)(&l_8c), (struct o_1016c160_1 *)(&l_80), (struct o_10003890_v392 *)arg4, pnx_callee_st, &pnx_callee_top, 0x27fu);
    l_a8.f_0 = (uintptr_t)arg5;
    l_ac.f_0 = (uintptr_t)(&l_8c);
    l_b0.f_0 = (uintptr_t)arg3;
    l_b4.f_0 = (uintptr_t)arg1;
    *out_edx = (uintptr_t)(&l_8c);
    t13 = ((XI_AT(-184) SqBoneTransform_do_sqskSkeletonFindBone((uintptr_t)arg5, arg1, arg3, (uintptr_t)(&l_8c), in_af, in_cf, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t14 = (uint32_t)(*out_edx);
    *out_ebx = l_90.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_edx = t14;
    return t13;
}

#undef l_40
#undef l_80
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqBoneTransform_do_sq_vec3_copy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31) ((uint32_t)(uintptr_t)(XI_SP(a19) SqBoneTransform_do_sq_vec3_copy(((a0) == 0x1027ce3bu ? 1u : (a0) == 0x1027ce5du ? 2u : (a0) == 0x1027ce86u ? 3u : (a0) == 0x1027ceb2u ? 4u : (a0) == 0x1027ceb6u ? 5u : (a0) == 0x1027ced0u ? 6u : (a0) == 0x1027cef7u ? 7u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1026e110_v1 *)(uintptr_t)(a3), (struct o_1027cd50_1 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1024e000_v146 *)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (struct o_1024e000_v146 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31))))
