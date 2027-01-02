/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b78f0 */
#define XI_TYPED
#include "game_do_game_in_file_sqshSuQuadMesh_d_102b78f0.h"
#include "game_in_file_sqshSuQuadMesh_a_102b7580.h"
#include "game_in_file_sqshSuQuadMesh_c_102b72c0.h"
#include "game_in_file_sqshSuQuadMesh_d_102b6cd0.h"

void game_do_game_in_file_sqshSuQuadMesh_d(struct o_102b78f0_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_102b78f0_v14 *esi;
    struct o_102b78f0_v14 *t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-12) game_in_file_sqshSuQuadMesh_d(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_102b78f0_v14 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    t4 = param_1->f_44;
    *out_eax = t4;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t5 = (XI_AT(-20) game_in_file_sqshSuQuadMesh_c((struct o_102b72c0_0 *)((struct o_102b78f0_v14 *)eax), t4, (*out_eax), out_ecx, out_edx));
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
    esi = ((struct o_102b78f0_v14 *)eax);
    eax = t5;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-28) game_in_file_sqshSuQuadMesh_a(0u, ((void *)(*out_ecx)), 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_102b7580_8 *)reg_ebp, (struct o_102b7580_9 *)reg_ebx, reg_edi, reg_esi, (uintptr_t)esi, (uintptr_t)param_1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t8 = (uint32_t)(*out_edx);
    edx = t8;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = (uintptr_t)esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_in_file_sqshSuQuadMesh_d(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) game_do_game_in_file_sqshSuQuadMesh_d((struct o_102b78f0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
