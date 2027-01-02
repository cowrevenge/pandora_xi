/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b53d0 */
#define XI_TYPED
#include "sqshTriMeshLoad_in_file_sqshTriMesh_102b53d0.h"
#include "game_in_file_sqshTriMesh_a_102b5400.h"
#include "sqMemFree_10276110.h"

void sqshTriMeshLoad_in_file_sqshTriMesh(struct o_10004ed0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = *out_ecx;
    *out_eax = ((XI_AT(-12) game_in_file_sqshTriMesh_a((struct o_102b5400_0 *)((struct o_102b06f0_v90 *)(param_1->f_0)), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = (XI_AT(-24) sqMemFree(param_1->f_0, (uintptr_t)(&g_103c1fb0), 0x58, 0u, out_eax, &pnx_callee_ecx, out_edx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshTriMeshLoad_in_file_sqshTriMesh(a0, a1, a2, a3, a4) (XI_SP(a1) sqshTriMeshLoad_in_file_sqshTriMesh((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
