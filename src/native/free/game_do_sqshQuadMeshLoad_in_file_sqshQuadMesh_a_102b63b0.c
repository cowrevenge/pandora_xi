/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b63b0 */
#define XI_TYPED
#include "game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a_102b63b0.h"
#include "game_in_file_sqshQuadMesh_102b63f0.h"
#include "sqshQuadMeshLoad_in_file_sqshQuadMesh_a_102b5ca0.h"

void game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a(uintptr_t param_1, void *param_2, uint32_t param_3, void *param_4, uint32_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_102b63b0_v3 *iVar1;
    iVar1 = ((XI_AT(-8) sqshQuadMeshLoad_in_file_sqshQuadMesh_a(out_eax, &pnx_callee_ecx, out_edx)), ((struct o_102b63b0_v3 *)(*out_eax)));
    if (iVar1 != 0)
    {
        ((XI_AT(-32) game_in_file_sqshQuadMesh(param_3, param_4, param_5, (struct o_102b63f0_3 *)iVar1, param_1, (uintptr_t)param_2, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    }
    *out_eax = (uintptr_t)iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a((uintptr_t)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (a2), (void *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
