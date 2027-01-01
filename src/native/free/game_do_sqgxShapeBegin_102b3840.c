/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_sqgxShapeBegin_102b3840.h"
#include "game_in_file_sqshDraw_a_shared_step_b_1028a790.h"
#include "game_in_file_sqshDraw_a_shared_step_c_1028a770.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqgxContext_BatchIndices_1028a820.h"
#include "sqgxShapeBegin_1028b000.h"
#include "sqgxVertexShaderSelect_compute_indirect_10284ef0.h"
#include "sqshSuQuadMeshCalcFaceNormals_102b7920.h"

void game_do_sqgxShapeBegin(uint32_t param_1, uint32_t param_2, uint32_t esi, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((XI_GLOBAL(uint8_t, 0x103bfd7cu)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, param_2));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, param_2));
        eax = 0u;
L_102b3852: ;
        xi_st32(XI_PTR(unsigned char *, 0x109aebe0u + eax * 4u), (uint32_t)(eax));
        if ((int32_t)(eax + 1u) < 49)
        {
            eax = eax + 1u;
            goto L_102b3852;
        }
        XI_GLOBAL(uint8_t, 0x103bfd7cu) = (uint8_t)(0u);
    }
    *out_eax = param_2 + 8u;
    *out_edx = in_edx;
    t1 = (game_in_file_sqshDraw_shared_step_a(param_2 + 8u, ecx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_ecx = param_2 + 0x4a0u;
    t3 = (game_in_file_sqshDraw_a_shared_step_b(param_2 + 0x4a0u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t4 = (*out_ecx);
    eax = t3;
    ecx = t4;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = param_2 + 0x254u;
    t5 = game_in_file_sqshDraw_a_shared_step_c(param_2 + 0x254u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = (sqgxShapeBegin(0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    *out_eax = eax;
    *out_ecx = ecx;
    { pnx_callee_eax = (*out_eax); t11 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), pnx_callee_eax); }
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
    if ((eax & 0x20000u) == 0u)
    {
        edx = 0u;
    }
    else
    {
        eax = eax & 0x20000u;
        *out_edx = 0u;
        { xi_st32(pnx_sp0 + (-4), (uint32_t)(esi)); (sqshSuQuadMeshCalcFaceNormals(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0xcu), param_2, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t13 = (*out_edx);
        edx = t13;
    }
    t14 = xi_ld32(XI_PTR(unsigned char *, param_2 + 4u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, param_2));
    *out_ecx = t14;
    *out_edx = edx;
    t15 = xi_ld32(XI_PTR(unsigned char *, param_2));
    { pnx_callee_eax = (*out_eax); t16 = (sqgxContext_BatchIndices(0u, t14, 0x109aebe0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x14u), t14, t15, 0x109aebe0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    *out_esi = esi;
    *out_edx = edx;
    { pnx_callee_eax = eax; *out_ecx = ecx; *out_edx = edx; { *out_eax = game_in_file_sqshDraw_shared_step(reg_ebp, reg_edi, (*out_esi), (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx); return; } }
    return;
}
