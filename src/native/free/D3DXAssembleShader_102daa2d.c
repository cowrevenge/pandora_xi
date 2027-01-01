/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102daa2d */
#define XI_TYPED
#include "D3DXAssembleShader_102daa2d.h"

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
uintptr_t D3DXAssembleShader(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t *a3, struct o_10002780_0 *a4, struct o_100013c0_t3 *a5, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_410 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1024)))
#define l_3fc (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1020)))
#define l_3f8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1016)))
#define l_3f4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1012)))
#define l_3f0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1008)))
#define l_3ec (*(struct o_n18862 *)(uintptr_t)(xi_my + (-1004)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_410;
    struct o_10010020_4 l_40c;
    struct o_100013c0_t3 l_408;
    struct o_100013c0_t3 l_404;
    struct o_10010020_4 l_400;
    struct o_10010020_4 l_3fc;
    struct o_10010020_4 l_3f8;
    struct o_10010020_4 l_3f4;
    struct o_10010020_4 l_3f0;
    struct o_n18862 l_3ec;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_3f0;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_4.f_0 = in_ebp;
    l_3f0.f_0 = in_esi;
    reg_ebp = (uintptr_t)(&l_4);
    CD3DXAssembler_ctor(-1012, (uintptr_t)(&l_3ec), reg_ebp, reg_edi, reg_edx, reg_esi, in_fs_base, &pnx_callee_eax, &reg_edx);
    if (a3 == 0)
    {
        edx = (uintptr_t)a3;
        loc_4 = in_ebp;
        loc_3f0 = in_esi;
    }
    else
    {
        edx = (uintptr_t)a3;
        *((uintptr_t *)edx) = 0u;
        loc_4 = l_4.f_0;
        loc_3f0 = l_3f0.f_0;
    }
    if (a4 == 0)
    {
        ecx = (uintptr_t)a4;
    }
    else
    {
        ecx = (uintptr_t)a4;
        ((struct o_10002780_0 *)ecx)->f_0 = 0u;
        loc_4 = l_4.f_0;
        loc_3f0 = l_3f0.f_0;
    }
    if (a5 == 0)
    {
        eax = (uintptr_t)a5;
    }
    else
    {
        eax = (uintptr_t)a5;
        ((struct o_100013c0_t3 *)eax)->f_0 = 0u;
        loc_4 = l_4.f_0;
        loc_3f0 = l_3f0.f_0;
    }
    l_3f4.f_0 = eax;
    l_3f8.f_0 = ecx;
    l_3fc.f_0 = (uintptr_t)((struct o_10004eb0_0 *)edx);
    t1 = a2;
    l_400.f_0 = t1;
    l_404.f_0 = 1u;
    l_408.f_0 = 0u;
    t2 = a1;
    l_40c.f_0 = t2;
    t3 = a0;
    l_410.f_0 = t3;
    reg_ebp = (uintptr_t)(&l_4);
    reg_eax = eax;
    reg_edx = (uintptr_t)((struct o_10004eb0_0 *)edx);
    t4 = CD3DXAssembler_Assemble(-1044, 0x0u, (uintptr_t)(&l_3ec), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, in_fs_base, in_of, in_pf, in_sf, in_zf, reg_ebx, reg_edi, reg_esi, t3, t2, 0u, 1u, t1, (uintptr_t)((struct o_10004eb0_0 *)edx), ecx, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi, t3, t2, 0u, 1u, t1, (uintptr_t)((struct o_10004eb0_0 *)edx), ecx, eax);
    t5 = reg_edx;
    eax = t4;
    edx = t5;
    if (((int32_t)eax) >= 0)
    {
        esi = 0u;
    }
    else
    {
        esi = eax;
    }
    reg_ebp = (uintptr_t)(&l_4);
    (CD3DXAssembler_dtor(-1012, (uintptr_t)(&l_3ec), reg_ebp, reg_edx, reg_esi, in_fs_base, &pnx_callee_eax, &reg_edx), (uint32_t)pnx_callee_eax);
    reg_esi = l_3f0.f_0;
    reg_ebp = l_4.f_0;
    return esi;
}

#undef CD3DXAssembler_ctor
#undef CD3DXAssembler_dtor
#undef CD3DXAssembler_Assemble
#undef l_3ec
#undef l_3f0
#undef l_3f4
#undef l_3f8
#undef l_3fc
#undef l_4
#undef l_400
#undef l_404
#undef l_408
#undef l_40c
#undef l_410

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXAssembleShader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a14) D3DXAssembleShader((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct o_10002780_0 *)(uintptr_t)(a4), (struct o_100013c0_t3 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13))))
