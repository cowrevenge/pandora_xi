/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b6d00 */
#define XI_TYPED
#include "game_in_file_sqshSuQuadMesh_d_step_Reset_102b6d00.h"
#include "SqBounds_Reset_1028d9c0.h"

/* not converted yet: game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step */
#ifdef XI_JUDGE32
#include "game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step_102bacf0.h"
#ifdef XI_STACK
#define game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step(sp, a0, a1, a2, a4, a5) (game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step(sp, a0, a1, a2, a4, a5) (game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step(sp, ...) (game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step)(__VA_ARGS__)
#endif
void game_in_file_sqshSuQuadMesh_d_step_Reset(struct o_102b6d00_0 *arg1, uint32_t in_df, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uint32_t t2;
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
    arg1->a_14[2].f_0 = (uintptr_t)c_10291280;
    arg1->a_14[2].f_4 = (uintptr_t)c_102b38d0;
    *out_ecx = ecx;
    *out_edx = in_edx;
    (SqBounds_Reset((struct o_1028d9c0_0 *)(&arg1->a_14[0]), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    arg1->a_14[2].f_8 = 0u;
    arg1->a_14[3].f_0 = 0u;
    arg1->a_14[3].f_4 = 0u;
    arg1->a_14[3].f_8 = 0u;
    arg1->a_14[5].f_0 = (uintptr_t)c_102b3840;
    arg1->f_130 = 1u;
    (game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step(-12, 0x0u, ecx, (uint32_t)(*out_edx), &pnx_callee_ebx, &pnx_callee_esi), 0u);
    arg1->a_14[0].f_0 = 0x7f7fffffu;
    arg1->a_14[0].f_4 = 0x7f7fffffu;
    arg1->a_14[0].f_8 = 0x7f7fffffu;
    arg1->a_14[1].f_0 = 0xff7fffffu;
    arg1->a_14[1].f_4 = 0xff7fffffu;
    arg1->a_14[1].f_8 = 0xff7fffffu;
    return;
}

#undef game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshSuQuadMesh_d_step_Reset(a0, a1, a2, a3, a4, a5) (XI_SP(a3) game_in_file_sqshSuQuadMesh_d_step_Reset((struct o_102b6d00_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
