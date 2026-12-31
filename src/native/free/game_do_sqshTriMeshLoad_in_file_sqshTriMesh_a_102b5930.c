/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b5930 */
#define XI_TYPED
#include "game_do_sqshTriMeshLoad_in_file_sqshTriMesh_a_102b5930.h"

/* not converted yet: sqshTriMeshLoad_in_file_sqshTriMesh_a */
#ifdef XI_JUDGE32
#include "sqshTriMeshLoad_in_file_sqshTriMesh_a_102b5340.h"
#ifdef XI_STACK
#define sqshTriMeshLoad_in_file_sqshTriMesh_a(sp, a1, a2, a3) (sqshTriMeshLoad_in_file_sqshTriMesh_a)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define sqshTriMeshLoad_in_file_sqshTriMesh_a(sp, a1, a2, a3) (sqshTriMeshLoad_in_file_sqshTriMesh_a)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void sqshTriMeshLoad_in_file_sqshTriMesh_a(uintptr_t *, uintptr_t *, uintptr_t *);
#define sqshTriMeshLoad_in_file_sqshTriMesh_a(sp, ...) (sqshTriMeshLoad_in_file_sqshTriMesh_a)(__VA_ARGS__)
#endif
/* not converted yet: game_in_file_sqshTriMesh */
#ifdef XI_JUDGE32
#include "game_in_file_sqshTriMesh_102b5970.h"
#ifdef XI_STACK
#define game_in_file_sqshTriMesh(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) (game_in_file_sqshTriMesh)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define game_in_file_sqshTriMesh(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) (game_in_file_sqshTriMesh)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void game_in_file_sqshTriMesh(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define game_in_file_sqshTriMesh(sp, ...) (game_in_file_sqshTriMesh)(__VA_ARGS__)
#endif
void game_do_sqshTriMeshLoad_in_file_sqshTriMesh_a(uintptr_t param_1, uintptr_t param_2, uintptr_t *param_3, uintptr_t *param_4, uintptr_t param_5, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_102b5930_v3 *iVar1;
    iVar1 = (sqshTriMeshLoad_in_file_sqshTriMesh_a(-8, out_eax, &pnx_callee_ecx, out_edx), ((struct o_102b5930_v3 *)(*out_eax)));
    if (iVar1 != 0)
    {
        (game_in_file_sqshTriMesh(-32, 0x0u, (uintptr_t)param_3, (uintptr_t)param_4, param_5, (uintptr_t)iVar1, param_1, param_2, param_5, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    }
    *out_eax = (uintptr_t)iVar1;
    return;
}

#undef sqshTriMeshLoad_in_file_sqshTriMesh_a
#undef game_in_file_sqshTriMesh

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_sqshTriMeshLoad_in_file_sqshTriMesh_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) game_do_sqshTriMeshLoad_in_file_sqshTriMesh_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
