/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102da7bb */
#define XI_TYPED
#include "D3DXAssembleShaderFromFileA_102da7bb.h"
#include "CD3DXAssembler_Assemble_102ecc67.h"
#include "CD3DXAssembler_ctor_102ea7f9.h"
#include "CD3DXAssembler_dtor_102ea8a2.h"
#include "CD3DXFile_Open_102e70d7.h"
#include "CD3DXFile_ctor_102e70c5.h"
#include "CD3DXFile_dtor_102e72f2.h"

uintptr_t D3DXAssembleShaderFromFileA(uint32_t pnx_entry, uintptr_t *arg4, uintptr_t *arg5, uintptr_t arg1, uintptr_t arg2, struct o_10004ed0_0 *arg3, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_428 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1052)))
#define l_418 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1048)))
#define l_414 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1024)))
#define l_3fc (*(struct o_n22813 *)(uintptr_t)(xi_my + (-1020)))
#define l_14 (*(struct o_n22809 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_428;
    struct o_10005a40_v6732 l_424;
    struct o_10005a40_v6732 l_420;
    struct o_100013c0_t3 l_41c;
    struct o_10005a40_v6732 l_418;
    struct o_10005a40_v6732 l_414;
    struct o_10005a40_v6732 l_410;
    struct o_10005a40_v6732 l_40c;
    struct o_10005a40_v6732 l_408;
    struct o_100013c0_t3 l_404;
    struct o_100013c0_t3 l_400;
    struct o_n22813 l_3fc;
    struct o_n22809 l_14;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_408.f_0;
            in_esi = l_404.f_0;
            in_ebx = l_400.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_400.f_0;
            *out_edi = l_408.f_0;
            *out_esi = l_404.f_0;
            goto E_102da7cf;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102da7da;
        case 3:
            edx = (*out_edx);
            goto E_102da7e3;
        case 4:
            edx = (*out_edx);
            goto E_102da7e5;
        case 5:
            edx = (*out_edx);
            goto E_102da7ec;
        case 6:
            edx = (*out_edx);
            goto E_102da7ee;
        case 7:
            edx = (*out_edx);
            goto E_102da7f5;
        case 8:
            edx = (*out_edx);
            goto E_102da7f7;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_102da803;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_102da807;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_102da825;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102da829;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102da82b;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102da836;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102da83e;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_400.f_0 = in_ebx;
    l_404.f_0 = in_esi;
    l_408.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CD3DXFile_ctor((struct o_102e70c5_0 *)(&l_14), (uintptr_t)(&l_14), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102da7cf:;
    *out_ebp = (uintptr_t)(&l_4);
    *out_edx = edx;
    (XI_AT(-1036) CD3DXAssembler_ctor((struct o_102ea7f9_0 *)(&l_3fc), (*out_ebp), (*out_edi), (*out_edx), (uint32_t)(*out_esi), (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    edx = t3;
E_102da7da:;
    if (arg3 != 0)
    {
    E_102da7e3:;
        arg3->f_0 = 0u;
    }
E_102da7e5:;
    if (arg4 != 0)
    {
    E_102da7ec:;
        *arg4 = 0u;
    }
E_102da7ee:;
    if (arg5 != 0)
    {
    E_102da7f5:;
        *arg5 = 0u;
    }
E_102da7f7:;
    l_40c.f_0 = 0u;
    l_410.f_0 = arg1;
    *out_eax = (uintptr_t)arg3;
    t4 = CD3DXFile_Open_102e70d7((*out_eax), (uintptr_t)(&l_14), edx, (*out_ebx), (uint32_t)(*out_esi), (*out_edi), (*out_ebp), arg1, 0u, &reg_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_102da803:;
    if (((int32_t)eax) < 0)
    {
        goto L_102da829;
    }
E_102da807:;
    l_40c.f_0 = (uintptr_t)arg5;
    l_410.f_0 = (uintptr_t)arg4;
    l_414.f_0 = (uintptr_t)arg3;
    l_418.f_0 = arg2;
    l_41c.f_0 = 1u;
    l_420.f_0 = arg1;
    t6 = *(&l_14.a_8[1]);
    l_424.f_0 = t6;
    t7 = *(&l_14.a_8[0]);
    l_428.f_0 = t7;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XI_AT(-1068) CD3DXAssembler_Assemble(0u, (uintptr_t)(&l_3fc), 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), (struct o_10005a40_v6732 *)in_fs_base, in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), t7, t6, arg1, 1u, arg2, (uintptr_t)arg3, arg4, (struct o_10002760_0 *)arg5, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_102da825:;
    if (((int32_t)eax) >= 0)
    {
        edi = 0u;
        goto L_102da82b;
    }
L_102da829:;
E_102da829:;
    edi = eax;
L_102da82b:;
E_102da82b:;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = edx;
    t10 = ((XI_AT(-1036) CD3DXAssembler_dtor((struct o_102ea8a2_0 *)(&l_3fc), (*out_ebp), (*out_edx), (uint32_t)(*out_esi), (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_102da836:;
    (XI_AT(-1036) CD3DXFile_dtor((struct o_102e72f2_0 *)(&l_14), (*out_eax), edx));
E_102da83e:;
    *out_ebx = l_400.f_0;
    *out_esi = l_404.f_0;
    *out_edi = l_408.f_0;
    *out_ebp = l_4.f_0;
    return edi;
}

#undef l_14
#undef l_3fc
#undef l_4
#undef l_400
#undef l_404
#undef l_408
#undef l_40c
#undef l_410
#undef l_414
#undef l_418
#undef l_41c
#undef l_420
#undef l_424
#undef l_428

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXAssembleShaderFromFileA(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a17) D3DXAssembleShaderFromFileA(((a0) == 0x102da7cfu ? 1u : (a0) == 0x102da7dau ? 2u : (a0) == 0x102da7e3u ? 3u : (a0) == 0x102da7e5u ? 4u : (a0) == 0x102da7ecu ? 5u : (a0) == 0x102da7eeu ? 6u : (a0) == 0x102da7f5u ? 7u : (a0) == 0x102da7f7u ? 8u : (a0) == 0x102da803u ? 9u : (a0) == 0x102da807u ? 10u : (a0) == 0x102da825u ? 11u : (a0) == 0x102da829u ? 12u : (a0) == 0x102da82bu ? 13u : (a0) == 0x102da836u ? 14u : (a0) == 0x102da83eu ? 15u : 0u), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10004ed0_0 *)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
