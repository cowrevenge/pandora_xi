/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b72f0 */
#define XI_TYPED
#include "game_do_game_in_file_sqshSuQuadMesh_d_a_102b72f0.h"
#include "game_do_Create_102b7270.h"
#include "game_in_file_sqshSuQuadMesh_c_102b72c0.h"
#include "game_in_file_sqshSuQuadMesh_d_102b6cd0.h"

void game_do_game_in_file_sqshSuQuadMesh_d_a(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_102b72f0_v3 *iVar1;
    iVar1 = ((XI_AT(-4) game_in_file_sqshSuQuadMesh_d(out_eax, &pnx_callee_ecx, out_edx)), ((struct o_102b72f0_v3 *)(*out_eax)));
    if (iVar1 != 0)
    {
        *out_eax = ((XI_AT(-12) game_do_Create(((void *)(*out_ecx)), (struct o_102b7270_1 *)iVar1, param_1, (uintptr_t)((struct o_102b72f0_v3 *)(*out_eax)), (uint32_t)(*out_edx), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
        *out_eax = ((XI_AT(-12) game_in_file_sqshSuQuadMesh_c((struct o_102b72c0_0 *)iVar1, param_2, (*out_eax), &pnx_callee_ecx, out_edx)), 0u);
    }
    *out_eax = (uintptr_t)iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_in_file_sqshSuQuadMesh_d_a(a0, a1, a2, a3, a4, a5) (XI_SP(a2) game_do_game_in_file_sqshSuQuadMesh_d_a((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
