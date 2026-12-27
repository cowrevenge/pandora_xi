/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b6d00 */
#define XI_TYPED
#include "game_in_file_sqshSuQuadMesh_d_step_Reset_102b6d00.h"
#include "SqBounds_Reset_1028d9c0.h"

/* not converted yet: game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step */
#ifdef XI_JUDGE32
#include "game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step_102bacf0.h"
#define game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step(a0, a1, a2, a4, a5) (game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void game_in_file_sqshSuQuadMesh_d_step_Reset(struct o_102b6d00_0 *arg1, uint32_t in_df, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uintptr_t t2;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0x63u;
    while (ecx)
    {
        *((uint32_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    arg1->f_0 = 0xa000au;
    arg1->f_8 = (uintptr_t)c_102b6dd0;
    arg1->f_c = (uintptr_t)c_102b6de0;
    arg1->f_10 = (uintptr_t)c_102b6e10;
    arg1->f_2c = (uintptr_t)c_10291280;
    arg1->f_30 = (uintptr_t)c_102b38d0;
    *out_ecx = ecx;
    *out_edx = in_edx;
    (SqBounds_Reset((struct o_1010a6e0_0 *)(&arg1->f_14), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t1 = (uint32_t)(*out_ecx);
    t2 = (*out_edx);
    arg1->f_34 = 0u;
    arg1->f_38 = 0u;
    arg1->f_3c = 0u;
    arg1->f_40 = 0u;
    arg1->f_50 = (uintptr_t)c_102b3840;
    arg1->f_130 = 1u;
    (game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step(0x0u, ecx, (*out_edx), &pnx_callee_ebx, &pnx_callee_esi), 0u);
    arg1->f_14 = 0x7f7fffffu;
    arg1->f_18 = 0x7f7fffffu;
    arg1->f_1c = 0x7f7fffffu;
    arg1->f_20 = 0xff7fffffu;
    arg1->f_24 = 0xff7fffffu;
    arg1->f_28 = 0xff7fffffu;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshSuQuadMesh_d_step_Reset(a0, a1, a2, a3, a4, a5) game_in_file_sqshSuQuadMesh_d_step_Reset((struct o_102b6d00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
