/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b6cd0 */
#define XI_TYPED
#include "game_in_file_sqshSuQuadMesh_d_102b6cd0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "game_in_file_sqshSuQuadMesh_d_step_Reset_102b6d00.h"

void game_in_file_sqshSuQuadMesh_d(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_102b6cd0_v3 *uVar1;
    uVar1 = ((XI_AT(-20) SqMem_AllocZeroed(1u, 396u, (uintptr_t)(&g_103c2194), 78u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), ((struct o_102b6cd0_v3 *)(*out_eax)));
    ((XI_AT(-8) game_in_file_sqshSuQuadMesh_d_step_Reset((struct o_102b6d00_0 *)uVar1, 0u, (uint32_t)(*out_edx), &pnx_callee_ecx, out_edx)), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshSuQuadMesh_d(a0, a1, a2, a3) (XI_SP(a0) game_in_file_sqshSuQuadMesh_d((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
