/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b63b0 */
#define XI_TYPED
#include "game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a_102b63b0.h"

/* not converted yet: sqshQuadMeshLoad_in_file_sqshQuadMesh_a */
#ifdef XI_JUDGE32
#include "sqshQuadMeshLoad_in_file_sqshQuadMesh_a_102b5ca0.h"
#ifdef XI_STACK
#define sqshQuadMeshLoad_in_file_sqshQuadMesh_a(sp, a1, a2, a3) (sqshQuadMeshLoad_in_file_sqshQuadMesh_a)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define sqshQuadMeshLoad_in_file_sqshQuadMesh_a(sp, a1, a2, a3) (sqshQuadMeshLoad_in_file_sqshQuadMesh_a)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void sqshQuadMeshLoad_in_file_sqshQuadMesh_a(uintptr_t *, uintptr_t *, uintptr_t *);
#define sqshQuadMeshLoad_in_file_sqshQuadMesh_a(sp, ...) (sqshQuadMeshLoad_in_file_sqshQuadMesh_a)(__VA_ARGS__)
#endif
/* not converted yet: game_in_file_sqshQuadMesh */
#ifdef XI_JUDGE32
#include "game_in_file_sqshQuadMesh_102b63f0.h"
#ifdef XI_STACK
#define game_in_file_sqshQuadMesh(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) (game_in_file_sqshQuadMesh)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define game_in_file_sqshQuadMesh(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) (game_in_file_sqshQuadMesh)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void game_in_file_sqshQuadMesh(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define game_in_file_sqshQuadMesh(sp, ...) (game_in_file_sqshQuadMesh)(__VA_ARGS__)
#endif
void game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a(uintptr_t param_1, struct o_102a0370_v777 **param_2, uintptr_t *param_3, uintptr_t *param_4, struct o_10001e70_v183 *param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_102b63b0_v3 *iVar1;
    iVar1 = (sqshQuadMeshLoad_in_file_sqshQuadMesh_a(-8, out_eax, &pnx_callee_ecx, out_edx), ((struct o_102b63b0_v3 *)(*out_eax)));
    if (iVar1 != 0)
    {
        (game_in_file_sqshQuadMesh(-32, (uintptr_t)param_3, (uintptr_t)param_4, (uintptr_t)param_5, (uintptr_t)iVar1, param_1, (uintptr_t)param_2, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    }
    *out_eax = (uintptr_t)iVar1;
    return;
}

#undef sqshQuadMeshLoad_in_file_sqshQuadMesh_a
#undef game_in_file_sqshQuadMesh

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a((uintptr_t)(uintptr_t)(a0), (struct o_102a0370_v777 **)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct o_10001e70_v183 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
