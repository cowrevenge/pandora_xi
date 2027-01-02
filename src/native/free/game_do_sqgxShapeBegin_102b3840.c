/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3840 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_do_sqgxShapeBegin_102b3840.h"
#include "game_in_file_sqshDraw_a_shared_step_b_1028a790.h"
#include "game_in_file_sqshDraw_a_shared_step_c_1028a770.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqgxContext_BatchIndices_1028a820.h"
#include "sqgxShapeBegin_1028b000.h"
#include "sqgxVertexShaderSelect_compute_indirect_10284ef0.h"
#include "sqshSuQuadMeshCalcFaceNormals_102b7920.h"

uintptr_t game_do_sqgxShapeBegin_102b3840(uint32_t in_edx, uintptr_t in_esi, uint32_t arg_0x4, struct o_102b3840_3 *arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    if (g_103bfd7c == 0u)
    {
        ecx = arg_0x8->f_0;
    }
    else
    {
        ecx = arg_0x8->f_0;
        eax = 0u;
    L_102b3852:;
        *(uintptr_t *)(r_109aebe0 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)) = (uint32_t)eax;
        if (((int32_t)(((uint32_t)eax) + 1u)) < 49)
        {
            eax = ((uint32_t)eax) + 1u;
            goto L_102b3852;
        }
        g_103bfd7c = (uint8_t)0u;
    }
    reg_eax = (uintptr_t)(&arg_0x8->p_8);
    *out_edx = in_edx;
    t1 = (game_in_file_sqshDraw_shared_step_a((uintptr_t)(&arg_0x8->p_8), ecx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    reg_eax = eax;
    *out_ecx = (uintptr_t)(&arg_0x8->a_4a0[0]);
    t3 = (game_in_file_sqshDraw_a_shared_step_b((struct o_10284b40_t32 *)(&arg_0x8->a_4a0[0]), 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t4 = (*out_ecx);
    eax = t3;
    ecx = t4;
    reg_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&arg_0x8->a_254[0]);
    t5 = game_in_file_sqshDraw_a_shared_step_c((struct o_1026e110_v1 *)(&arg_0x8->a_254[0]));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    reg_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = ((XI_AT(-8) sqgxShapeBegin(0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
    reg_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        pnx_callee_eax = reg_eax;
        t11 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), pnx_callee_eax);
    }
    t12 = (uintptr_t)((void *)(*out_ecx));
    eax = t11;
    ecx = t12;
    if (((uint32_t)eax & 0x20000u) == 0u)
    {
        edx = 0u;
    }
    else
    {
        eax = (uint32_t)eax & 0x20000u;
        *out_edx = 0u;
        {
            l_4.f_0 = in_esi;
            ((XI_AT(-12) sqshSuQuadMeshCalcFaceNormals(((void *)(*out_ecx)), (uint32_t)(*out_edx), (uintptr_t)arg_0x8, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t13 = (*out_edx);
        edx = t13;
    }
    t14 = arg_0x8->f_4;
    reg_eax = arg_0x8->f_0;
    *out_ecx = t14;
    *out_edx = edx;
    t15 = arg_0x8->f_0;
    {
        pnx_callee_eax = reg_eax;
        t16 = ((XI_AT(-20) sqgxContext_BatchIndices(0u, t14, (struct o_1028a820_2 *)(&g_109aebe0), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), t14, t15, (uintptr_t)(&g_109aebe0), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        return (XI_AT(0) game_in_file_sqshDraw_shared_step(reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_sqgxShapeBegin_102b3840(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) game_do_sqgxShapeBegin_102b3840((a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_102b3840_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
