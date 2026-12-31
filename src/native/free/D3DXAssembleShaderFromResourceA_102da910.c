/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102da910 */
#define XI_TYPED
#include "D3DXAssembleShaderFromResourceA_102da910.h"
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
uintptr_t D3DXAssembleShaderFromResourceA(uint32_t pnx_entry, uintptr_t arg4, struct o_102da910_2 *arg5, struct o_102da910_2 *arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_424 (*(uintptr_t *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(uintptr_t *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(uint32_t *)(uintptr_t)(xi_my + (-1052)))
#define l_418 (*(uint32_t *)(uintptr_t)(xi_my + (-1048)))
#define l_414 (*(uintptr_t *)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(uintptr_t *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(uintptr_t *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(uintptr_t *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(uintptr_t *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(uint32_t *)(uintptr_t)(xi_my + (-1024)))
#define l_3fc (*(uintptr_t *)(uintptr_t)(xi_my + (-1020)))
#define l_3f8 (*(struct o_102daa2d_buf *)(uintptr_t)(xi_my + (-1016)))
#define l_10 (*(struct o_n18721 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_424;
    uintptr_t l_420;
    uint32_t l_41c;
    uint32_t l_418;
    uintptr_t l_414;
    uintptr_t l_410;
    uintptr_t l_40c;
    uintptr_t l_408;
    uintptr_t l_404;
    uint32_t l_400;
    uintptr_t l_3fc;
    struct o_102daa2d_buf l_3f8;
    struct o_n18721 l_10;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100177e0_1 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_404;
            in_esi = l_400;
            in_ebx = l_3fc;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_3fc;
            *out_edi = l_404;
            *out_esi = l_400;
            goto E_102da924;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102da92f;
        case 3:
            edx = (*out_edx);
            goto E_102da938;
        case 4:
            edx = (*out_edx);
            goto E_102da93a;
        case 5:
            edx = (*out_edx);
            goto E_102da941;
        case 6:
            edx = (*out_edx);
            goto E_102da943;
        case 7:
            edx = (*out_edx);
            goto E_102da94a;
        case 8:
            edx = (*out_edx);
            goto E_102da94c;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_102da95c;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_102da960;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_102da97c;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102da980;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102da982;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102da98d;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102da995;
        default:
            break;
    }
E_102da910:;
    l_4 = in_ebp;
    l_3fc = in_ebx;
    l_400 = in_esi;
    l_404 = in_edi;
    *out_edx = in_edx;
    t1 = (CD3DXResource_ctor((struct o_100ab830_1 *)(&l_10)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102da924:;
    *out_ebp = (uintptr_t)(&l_4);
    *out_edx = edx;
    CD3DXAssembler_ctor(-1032, (uintptr_t)(&l_3f8), 0u, 0u, edx, esi, 0u, out_eax, out_edx);
    t3 = (*out_edx);
    edx = t3;
E_102da92f:;
    if (arg4 != 0)
    {
    E_102da938:;
        ((struct o_102da910_1 *)arg4)->f_0 = 0;
    }
E_102da93a:;
    if (arg5 != 0)
    {
    E_102da941:;
        arg5->f_0 = 0u;
    }
E_102da943:;
    if (arg6 != 0)
    {
    E_102da94a:;
        arg6->f_0 = 0u;
    }
E_102da94c:;
    l_408 = 0u;
    l_40c = 0u;
    l_410 = arg2;
    l_414 = arg1;
    *out_eax = arg4;
    t4 = (XI_AT(-1048) CD3DXResource_Open(0u, (struct o_100ab830_1 *)(&l_10), 0u, (uint32_t)arg1, (uint32_t)arg2, 0u, eax, in_ebp, in_ebx, in_edi, edx, esi, (struct o_100ab830_1 *)in_ebx, in_edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_102da95c:;
    if (((int32_t)eax) < 0)
    {
        goto L_102da980;
    }
E_102da960:;
    l_408 = (uintptr_t)arg6;
    l_40c = (uintptr_t)arg5;
    l_410 = arg4;
    l_414 = arg3;
    l_418 = 1u;
    l_41c = 0u;
    t6 = *(&l_10.f_8);
    l_420 = t6;
    t7 = *(&l_10.f_4);
    l_424 = (uintptr_t)t7;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)((struct o_102da910_19 *)eax);
    *out_edx = edx;
    t8 = CD3DXAssembler_Assemble(-1064, 0x0u, (uintptr_t)(&l_3f8), (uintptr_t)t7, t6, 0u, 1u, arg3, arg4, (uintptr_t)arg5, (uintptr_t)arg6, in_fs_base, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, esi, (uintptr_t)t7, t6, 0u, 1u, arg3, arg4, (uintptr_t)arg5, (uintptr_t)arg6, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)t7, t6, 0u, 1u, arg3, arg4, (uintptr_t)arg5, (uintptr_t)arg6);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_102da97c:;
    if (((int32_t)eax) >= 0)
    {
        esi = 0u;
        goto L_102da982;
    }
L_102da980:;
E_102da980:;
    esi = eax;
L_102da982:;
E_102da982:;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = edx;
    t10 = (CD3DXAssembler_dtor(-1032, (uintptr_t)(&l_3f8), 0u, edx, esi, 0u, out_eax, out_edx), (uint32_t)(*out_eax));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_102da98d:;
    (CD3DXResource_dtor((uintptr_t *)(&l_10)), 0u);
    t12 = (*out_edx);
    edx = t12;
E_102da995:;
    *out_ebx = l_3fc;
    *out_esi = l_400;
    *out_edi = l_404;
    *out_ebp = l_4;
    *out_edx = edx;
    return esi;
    return eax;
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
#define D3DXAssembleShaderFromResourceA(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a18) D3DXAssembleShaderFromResourceA(((a0) == 0x102da924u ? 1u : (a0) == 0x102da92fu ? 2u : (a0) == 0x102da938u ? 3u : (a0) == 0x102da93au ? 4u : (a0) == 0x102da941u ? 5u : (a0) == 0x102da943u ? 6u : (a0) == 0x102da94au ? 7u : (a0) == 0x102da94cu ? 8u : (a0) == 0x102da95cu ? 9u : (a0) == 0x102da960u ? 10u : (a0) == 0x102da97cu ? 11u : (a0) == 0x102da980u ? 12u : (a0) == 0x102da982u ? 13u : (a0) == 0x102da98du ? 14u : (a0) == 0x102da995u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102da910_2 *)(uintptr_t)(a2), (struct o_102da910_2 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
