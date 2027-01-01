/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b53d0 */
#define XI_TYPED
#include "sqshTriMeshLoad_in_file_sqshTriMesh_102b53d0.h"
#include "game_in_file_sqshTriMesh_a_102b5400.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
void sqshTriMeshLoad_in_file_sqshTriMesh(uintptr_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = *out_ecx;
    *out_eax = ((XI_AT(-12) game_in_file_sqshTriMesh_a((struct o_102b5400_0 *)((struct o_102b53d0_2 *)(*param_1)), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = ((uint32_t)sqMemFree(-24, *param_1, (uintptr_t)(&g_103c1fb0), 0x58, 0u, out_eax, &pnx_callee_ecx, out_edx));
    *param_1 = 0;
    return;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshTriMeshLoad_in_file_sqshTriMesh(a0, a1, a2, a3, a4) (XI_SP(a1) sqshTriMeshLoad_in_file_sqshTriMesh((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
