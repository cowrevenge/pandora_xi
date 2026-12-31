/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3840 */
#define XI_TYPED
#include "game_do_sqgxShapeBegin_102b3840.h"
#include "sqgxVertexShaderSelect_compute_indirect_10284ef0.h"

/* not converted yet: game_in_file_sqshDraw_shared_step_a */
#ifdef XI_JUDGE32
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#define game_in_file_sqshDraw_shared_step_a(a0, a1, a2, a3, a4) (game_in_file_sqshDraw_shared_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void game_in_file_sqshDraw_shared_step_a(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: game_in_file_sqshDraw_a_shared_step_c */
#ifdef XI_JUDGE32
#include "game_in_file_sqshDraw_a_shared_step_c_1028a770.h"
#define game_in_file_sqshDraw_a_shared_step_c(a0) (game_in_file_sqshDraw_a_shared_step_c)((uint32_t)(uintptr_t)(a0))
#else
extern void game_in_file_sqshDraw_a_shared_step_c(uintptr_t);
#endif
/* not converted yet: game_in_file_sqshDraw_a_shared_step_b */
#ifdef XI_JUDGE32
#include "game_in_file_sqshDraw_a_shared_step_b_1028a790.h"
#define game_in_file_sqshDraw_a_shared_step_b(a0, a1, a2, a3, a4) (game_in_file_sqshDraw_a_shared_step_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void game_in_file_sqshDraw_a_shared_step_b(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxContext_BatchIndices */
#ifdef XI_JUDGE32
#include "sqgxContext_BatchIndices_1028a820.h"
#ifdef XI_STACK
#define sqgxContext_BatchIndices(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (sqgxContext_BatchIndices)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#else
#define sqgxContext_BatchIndices(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (sqgxContext_BatchIndices)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#endif
#else
extern void sqgxContext_BatchIndices(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxContext_BatchIndices(sp, ...) (sqgxContext_BatchIndices)(__VA_ARGS__)
#endif
/* not converted yet: sqgxShapeBegin */
#ifdef XI_JUDGE32
#include "sqgxShapeBegin_1028b000.h"
#ifdef XI_STACK
#define sqgxShapeBegin(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (sqgxShapeBegin)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#else
#define sqgxShapeBegin(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (sqgxShapeBegin)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#endif
#else
extern void sqgxShapeBegin(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxShapeBegin(sp, ...) (sqgxShapeBegin)(__VA_ARGS__)
#endif
/* not converted yet: game_in_file_sqshDraw_shared_step */
#ifdef XI_JUDGE32
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#ifdef XI_STACK
#define game_in_file_sqshDraw_shared_step(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(game_in_file_sqshDraw_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define game_in_file_sqshDraw_shared_step(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(game_in_file_sqshDraw_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t game_in_file_sqshDraw_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define game_in_file_sqshDraw_shared_step(sp, ...) (game_in_file_sqshDraw_shared_step)(__VA_ARGS__)
#endif
/* not converted yet: sqshSuQuadMeshCalcFaceNormals */
#ifdef XI_JUDGE32
#include "sqshSuQuadMeshCalcFaceNormals_102b7920.h"
#ifdef XI_STACK
#define sqshSuQuadMeshCalcFaceNormals(sp, a0, a1, a3, a4, a5, a6) (sqshSuQuadMeshCalcFaceNormals)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define sqshSuQuadMeshCalcFaceNormals(sp, a0, a1, a3, a4, a5, a6) (sqshSuQuadMeshCalcFaceNormals)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void sqshSuQuadMeshCalcFaceNormals(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqshSuQuadMeshCalcFaceNormals(sp, ...) (sqshSuQuadMeshCalcFaceNormals)(__VA_ARGS__)
#endif
void game_do_sqgxShapeBegin(uint32_t param_1, struct o_102b3840_1 *param_2, uint32_t esi, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uint32_t arg_0x0, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t uVar1;
    uintptr_t iVar2;
    uintptr_t uVar3;
    uVar1 = param_2->f_0;
    if (g_103bfd7c != '\0')
    {
        iVar2 = 0;
        do
        {
            g_109aebe0.a_0[(int32_t)((uint32_t)iVar2)].f_0 = iVar2;
            iVar2 = (uint32_t)iVar2 + 1;
        }
        while ((uint32_t)iVar2 < 0x31);
        g_103bfd7c = '\0';
    }
    *out_eax = (game_in_file_sqshDraw_shared_step_a((uintptr_t)(&param_2->p_8), uVar1, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *out_eax = (game_in_file_sqshDraw_a_shared_step_b((uintptr_t)(&param_2->a_4a0[0]), 0, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    *out_eax = (game_in_file_sqshDraw_a_shared_step_c((uintptr_t)(&param_2->a_254[0])), 0u);
    *out_eax = (sqgxShapeBegin(-8, 0x0u, 0u, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    uVar3 = (sqgxVertexShaderSelect_compute_indirect(out_eax), (*out_eax));
    if (((uint32_t)uVar3 & 0x20000) != 0)
    {
        *out_eax = (sqshSuQuadMeshCalcFaceNormals(-12, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)param_2, (uintptr_t)param_2, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    }
    *out_eax = (sqgxContext_BatchIndices(-20, 0x0u, 0u, (uintptr_t)((void *)(*out_ecx)), (*out_edx), param_2->f_4, param_2->f_0, (uintptr_t)(&g_109aebe0), in_esi, in_zf, in_ebp, in_ebx, in_edi, in_esi, param_2->f_4, param_2->f_0, (uintptr_t)(&g_109aebe0), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    {
        uint32_t v = arg_0x0;
        *out_esi = v;
    }
    game_in_file_sqshDraw_shared_step(0, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx);
    return;
    return;
}

#undef game_in_file_sqshDraw_shared_step_a
#undef game_in_file_sqshDraw_a_shared_step_c
#undef game_in_file_sqshDraw_a_shared_step_b
#undef sqgxContext_BatchIndices
#undef sqgxShapeBegin
#undef game_in_file_sqshDraw_shared_step
#undef sqshSuQuadMeshCalcFaceNormals

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_sqgxShapeBegin(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) game_do_sqgxShapeBegin((a0), (struct o_102b3840_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
