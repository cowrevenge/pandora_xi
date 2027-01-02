/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027cff0 */
#define XI_TYPED
#include "SqBoneTransform_TransformPoint_1027cff0.h"
#include "M4fTransform_1027ef40.h"
#include "SqMat44_Multiply_10280160.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "sq_matrix44_copy_1027eb30.h"
#include "sqskSkeletonFindBone_1027c920.h"

void SqBoneTransform_TransformPoint(uint32_t pnx_entry, uintptr_t arg4, struct o_1027cd50_1 *arg1, struct o_1024e000_v146 *arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, struct o_1024e000_v146 *machine_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_1024f920_v109 *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct o_1024f920_v109 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6146 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_100013c0_t3 l_84;
    struct o_1024f920_v109 l_80;
    struct o_1024f920_v109 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8c.f_0;
            in_esi = l_88.f_0;
            in_ebx = l_84.f_0;
            *out_ebx = l_84.f_0;
            *out_edi = l_8c.f_0;
            *out_esi = l_88.f_0;
            goto E_1027d00e;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027d026;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027d029;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027d03c;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027d04b;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027d055;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027d05c;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027d06f;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027d089;
        default:
            break;
    }
    l_84.f_0 = in_ebx;
    l_88.f_0 = in_esi;
    l_8c.f_0 = in_edi;
    l_90.f_0 = (uintptr_t)arg2;
    l_94.f_0 = (uintptr_t)arg1;
    {
        l_8c.f_0 = in_edi;
        l_88.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-152) sqskSkeletonFindBone((struct o_1027c920_0 *)arg1, (struct o_10085d50_0 *)arg2, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = t1;
E_1027d00e:;
    l_98.f_0 = (uintptr_t)(&l_80);
    *out_eax = (uintptr_t)(&l_80);
    t2 = arg1->f_24;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&l_80), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    ebx = (eax * 0x9cu) + t2;
    eax = t3;
E_1027d026:;
    esi = (uintptr_t)arg2;
L_1027d029:;
E_1027d029:;
    l_90.f_0 = (uintptr_t)(&l_80);
    l_94.f_0 = (uint32_t)(ebx + 0x1cu);
    l_98.f_0 = (uintptr_t)(&l_40);
    *out_edx = (uintptr_t)(&l_40);
    SqMat44_Multiply((struct o_10027e90_1 *)(&l_40), (struct o_10027e90_1 *)XI_NARROW((intptr_t)(int32_t)ebx + 28), (struct o_10027e90_1 *)(&l_80), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t4 = (*out_edx);
    edx = t4;
    cf = in_cf;
    pf = in_pf;
    af = in_af;
    zf = in_zf;
    sf = in_sf;
    of = in_of;
E_1027d03c:;
    l_9c.f_0 = (uintptr_t)(&l_40);
    l_a0.f_0 = (uintptr_t)(&l_80);
    *out_cf = cf;
    *out_pf = pf;
    *out_af = af;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = of;
    *out_eax = (uintptr_t)(&l_40);
    *out_ecx = (uintptr_t)(&l_80);
    *out_edx = edx;
    t5 = (uint32_t)sq_matrix44_copy((uintptr_t)(&l_80), (uintptr_t)(&l_40), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_1027d04b:;
    if (((struct o_1027c6c0_0 *)esi)->f_68 == 0)
    {
        goto L_1027d06f;
    }
    esi = (uintptr_t)((struct o_1027c6c0_0 *)esi)->f_68;
E_1027d055:;
    l_90.f_0 = (uintptr_t)((struct o_10057fb0_v32896 *)esi);
    l_94.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    {
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = ((XI_AT(-152) sqskSkeletonFindBone((struct o_1027c920_0 *)arg1, (struct o_10085d50_0 *)((struct o_10057fb0_v32896 *)esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = t8;
E_1027d05c:;
    ebx = (eax * 0x9cu) + arg1->f_24;
    eax = arg1->f_24;
    goto L_1027d029;
L_1027d06f:;
E_1027d06f:;
    l_90.f_0 = arg3;
    l_94.f_0 = (uintptr_t)(&l_80);
    l_98.f_0 = arg4;
    M4fTransform((struct o_10003890_v392 *)arg4, (struct o_1016c160_1 *)(&l_80), (struct o_10003890_v392 *)arg3, pnx_callee_st, &pnx_callee_top, 0x27fu);
E_1027d089:;
    *out_ebx = l_84.f_0;
    *out_esi = l_88.f_0;
    *out_edi = l_8c.f_0;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqBoneTransform_TransformPoint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a16) SqBoneTransform_TransformPoint(((a0) == 0x1027d00eu ? 1u : (a0) == 0x1027d026u ? 2u : (a0) == 0x1027d029u ? 3u : (a0) == 0x1027d03cu ? 4u : (a0) == 0x1027d04bu ? 5u : (a0) == 0x1027d055u ? 6u : (a0) == 0x1027d05cu ? 7u : (a0) == 0x1027d06fu ? 8u : (a0) == 0x1027d089u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1027cd50_1 *)(uintptr_t)(a2), (struct o_1024e000_v146 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (struct o_1024e000_v146 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28)))
