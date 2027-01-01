/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102da99e */
#define XI_TYPED
#include "D3DXAssembleShaderFromResourceW_102da99e.h"
#include "CD3DXResource_Open_102e7337.h"
#include "CD3DXResource_ctor_102e72fd.h"
#include "CD3DXResource_dtor_102e730a.h"

/* not converted yet: CD3DXAssembler_ctor */
#ifdef XI_JUDGE32
#include "CD3DXAssembler_ctor_102ea7f9.h"
#ifdef XI_STACK
#define CD3DXAssembler_ctor(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(CD3DXAssembler_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CD3DXAssembler_ctor(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(CD3DXAssembler_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CD3DXAssembler_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CD3DXAssembler_ctor(sp, ...) (CD3DXAssembler_ctor)(__VA_ARGS__)
#endif
/* not converted yet: CD3DXAssembler_dtor */
#ifdef XI_JUDGE32
#include "CD3DXAssembler_dtor_102ea8a2.h"
#ifdef XI_STACK
#define CD3DXAssembler_dtor(sp, a0, a1, a2, a3, a4, a6, a7) (CD3DXAssembler_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define CD3DXAssembler_dtor(sp, a0, a1, a2, a3, a4, a6, a7) (CD3DXAssembler_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void CD3DXAssembler_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CD3DXAssembler_dtor(sp, ...) (CD3DXAssembler_dtor)(__VA_ARGS__)
#endif
/* not converted yet: CD3DXAssembler_Assemble */
#ifdef XI_JUDGE32
#include "CD3DXAssembler_Assemble_102ecc67.h"
#ifdef XI_STACK
#define CD3DXAssembler_Assemble(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, ...) ((uintptr_t)(uint32_t)(CD3DXAssembler_Assemble)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (uint32_t)(uintptr_t)(a25), (uint32_t)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33)))
#else
#define CD3DXAssembler_Assemble(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, ...) ((uintptr_t)(uint32_t)(CD3DXAssembler_Assemble)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (uint32_t)(uintptr_t)(a25), (uint32_t)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33)))
#endif
#else
extern uintptr_t CD3DXAssembler_Assemble(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CD3DXAssembler_Assemble(sp, ...) (CD3DXAssembler_Assemble)(__VA_ARGS__)
#endif
uintptr_t D3DXAssembleShaderFromResourceW(uint32_t pnx_entry, uintptr_t arg4, struct o_100013c0_t3 *arg5, struct o_100013c0_t3 *arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_424 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1052)))
#define l_418 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1048)))
#define l_414 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1024)))
#define l_3fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1020)))
#define l_3f8 (*(struct o_n18862 *)(uintptr_t)(xi_my + (-1016)))
#define l_10 (*(struct o_100ab0f0_2 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_424;
    struct o_10010020_4 l_420;
    struct o_100013c0_t3 l_41c;
    struct o_100013c0_t3 l_418;
    struct o_10010020_4 l_414;
    struct o_10010020_4 l_410;
    struct o_10010020_4 l_40c;
    struct o_10010020_4 l_408;
    struct o_100013c0_t3 l_404;
    struct o_100013c0_t3 l_400;
    struct o_100013c0_t3 l_3fc;
    struct o_n18862 l_3f8;
    struct o_100ab0f0_2 l_10;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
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
            esi = machine_esi;
            in_edi = l_404.f_0;
            in_esi = l_400.f_0;
            in_ebx = l_3fc.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3fc.f_0;
            *out_edi = l_404.f_0;
            *out_esi = l_400.f_0;
            goto E_102da9b2;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102da9bd;
        case 3:
            edx = (*out_edx);
            goto E_102da9c6;
        case 4:
            edx = (*out_edx);
            goto E_102da9c8;
        case 5:
            edx = (*out_edx);
            goto E_102da9cf;
        case 6:
            edx = (*out_edx);
            goto E_102da9d1;
        case 7:
            edx = (*out_edx);
            goto E_102da9d8;
        case 8:
            edx = (*out_edx);
            goto E_102da9da;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_102da9eb;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_102da9ef;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_102daa0b;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102daa0f;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102daa11;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102daa1c;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102daa24;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_3fc.f_0 = in_ebx;
    l_400.f_0 = in_esi;
    l_404.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = CD3DXResource_ctor((struct o_100ab880_1 *)(&l_10));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102da9b2:;
    *out_ebp = (uintptr_t)(&l_4);
    *out_edx = edx;
    CD3DXAssembler_ctor(-1032, (uintptr_t)(&l_3f8), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), in_fs_base, &pnx_callee_eax, out_edx);
    t3 = (*out_edx);
    edx = t3;
E_102da9bd:;
    if (arg4 != 0)
    {
    E_102da9c6:;
        ((struct o_10004ed0_0 *)arg4)->f_0 = 0u;
    }
E_102da9c8:;
    if (arg5 != 0)
    {
    E_102da9cf:;
        arg5->f_0 = 0u;
    }
E_102da9d1:;
    if (arg6 != 0)
    {
    E_102da9d8:;
        arg6->f_0 = 0u;
    }
E_102da9da:;
    l_408.f_0 = 1u;
    l_40c.f_0 = 0u;
    l_410.f_0 = arg2;
    l_414.f_0 = arg1;
    *out_eax = arg4;
    t4 = (XI_AT(-1048) CD3DXResource_Open(0u, (struct o_100ab880_1 *)(&l_10), 1u, (uint32_t)arg1, (uint32_t)arg2, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_100ab880_1 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_102da9eb:;
    if (((int32_t)eax) < 0)
    {
        goto L_102daa0f;
    }
E_102da9ef:;
    l_408.f_0 = (uintptr_t)arg6;
    l_40c.f_0 = (uintptr_t)arg5;
    l_410.f_0 = arg4;
    l_414.f_0 = arg3;
    l_418.f_0 = 1u;
    l_41c.f_0 = 0u;
    t6 = *(&l_10.a_0[2]);
    l_420.f_0 = t6;
    t7 = ((struct o_10002780_0 *)&l_10.a_0[1])->f_0;
    l_424.f_0 = t7;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = edx;
    t8 = CD3DXAssembler_Assemble(-1064, 0x0u, (uintptr_t)(&l_3f8), 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fs_base, in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), t7, t6, 0u, 1u, arg3, arg4, (uintptr_t)arg5, (uintptr_t)arg6, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t7, t6, 0u, 1u, arg3, arg4, (uintptr_t)arg5, (uintptr_t)arg6);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_102daa0b:;
    if (((int32_t)eax) >= 0)
    {
        esi = 0u;
        goto L_102daa11;
    }
L_102daa0f:;
E_102daa0f:;
    esi = eax;
L_102daa11:;
E_102daa11:;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = edx;
    t10 = (CD3DXAssembler_dtor(-1032, (uintptr_t)(&l_3f8), (*out_ebp), (*out_edx), (*out_esi), in_fs_base, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_102daa1c:;
    CD3DXResource_dtor((struct o_10004ed0_0 *)(&l_10));
    t12 = (*out_edx);
    edx = t12;
E_102daa24:;
    *out_ebx = l_3fc.f_0;
    *out_esi = l_400.f_0;
    *out_edi = l_404.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return esi;
}

#undef CD3DXAssembler_ctor
#undef CD3DXAssembler_dtor
#undef CD3DXAssembler_Assemble
#undef l_10
#undef l_3f8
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXAssembleShaderFromResourceW(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a18) D3DXAssembleShaderFromResourceW(((a0) == 0x102da9b2u ? 1u : (a0) == 0x102da9bdu ? 2u : (a0) == 0x102da9c6u ? 3u : (a0) == 0x102da9c8u ? 4u : (a0) == 0x102da9cfu ? 5u : (a0) == 0x102da9d1u ? 6u : (a0) == 0x102da9d8u ? 7u : (a0) == 0x102da9dau ? 8u : (a0) == 0x102da9ebu ? 9u : (a0) == 0x102da9efu ? 10u : (a0) == 0x102daa0bu ? 11u : (a0) == 0x102daa0fu ? 12u : (a0) == 0x102daa11u ? 13u : (a0) == 0x102daa1cu ? 14u : (a0) == 0x102daa24u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
