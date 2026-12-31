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
uintptr_t D3DXAssembleShader(struct o_100177e0_1 *a0, uintptr_t a1, uintptr_t a2, struct o_102da910_2 *a3, struct o_102da910_2 *a4, struct o_102da910_2 *a5, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3ec (*(struct o_102daa2d_buf *)(uintptr_t)(xi_my + (-1004)))
#else
    struct o_102daa2d_buf l_3ec;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_102daa2d_buf *buf = &l_3ec;
    CD3DXAssembler_ctor(-1012, (uintptr_t)buf, 0u, in_edi, 0u, in_esi, 0u, &pnx_callee_eax, &pnx_callee_edx);
    if (a3 != 0)
    {
        a3->f_0 = 0u;
    }
    if (a4 != 0)
    {
        a4->f_0 = 0u;
    }
    if (a5 != 0)
    {
        a5->f_0 = 0u;
    }
    uintptr_t r = CD3DXAssembler_Assemble(-1044, 0x0u, (uintptr_t)buf, (uintptr_t)a0, a1, 0u, 1u, a2, (uintptr_t)a3, (uintptr_t)a4, (uintptr_t)a5, in_fs_base, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)a0, a1, 0u, 1u, a2, (uintptr_t)a3, (uintptr_t)a4, (uintptr_t)a5, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)a0, a1, 0u, 1u, a2, (uintptr_t)a3, (uintptr_t)a4, (uintptr_t)a5);
    (CD3DXAssembler_dtor(-1012, (uintptr_t)buf, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    if (((int32_t)r) < 0)
    {
        return r;
    }
    return 0u;
    return 0u;
}

#undef CD3DXAssembler_ctor
#undef CD3DXAssembler_dtor
#undef CD3DXAssembler_Assemble
#undef l_3ec

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXAssembleShader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a14) D3DXAssembleShader((struct o_100177e0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102da910_2 *)(uintptr_t)(a3), (struct o_102da910_2 *)(uintptr_t)(a4), (struct o_102da910_2 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13))))
