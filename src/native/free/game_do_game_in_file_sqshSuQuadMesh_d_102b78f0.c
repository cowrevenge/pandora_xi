/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b78f0 */
#define XI_TYPED
#include "game_do_game_in_file_sqshSuQuadMesh_d_102b78f0.h"
#include "game_in_file_sqshSuQuadMesh_c_102b72c0.h"
#include "game_in_file_sqshSuQuadMesh_d_102b6cd0.h"

/* not converted yet: game_in_file_sqshSuQuadMesh_a */
#ifdef XI_JUDGE32
#include "game_in_file_sqshSuQuadMesh_a_102b7580.h"
#ifdef XI_STACK
#define game_in_file_sqshSuQuadMesh_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21) (game_in_file_sqshSuQuadMesh_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#else
#define game_in_file_sqshSuQuadMesh_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21) (game_in_file_sqshSuQuadMesh_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#endif
#else
extern void game_in_file_sqshSuQuadMesh_a(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define game_in_file_sqshSuQuadMesh_a(sp, ...) (game_in_file_sqshSuQuadMesh_a)(__VA_ARGS__)
#endif
void game_do_game_in_file_sqshSuQuadMesh_d(struct o_102b78f0_0 *param_1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_102b72f0_v3 *uVar1;
    uVar1 = ((XI_AT(-12) game_in_file_sqshSuQuadMesh_d(out_eax, &pnx_callee_ecx, out_edx)), ((struct o_102b72f0_v3 *)(*out_eax)));
    *out_eax = ((XI_AT(-20) game_in_file_sqshSuQuadMesh_c((struct o_102b72c0_0 *)uVar1, param_1->f_44, (uintptr_t)((struct o_102b72f0_v3 *)(*out_eax)), &pnx_callee_ecx, out_edx)), 0u);
    *out_eax = (game_in_file_sqshSuQuadMesh_a(-28, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((void *)(*out_ecx)), in_ebp, in_ebx, in_edi, (uint32_t)(*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (uintptr_t)uVar1, (uintptr_t)param_1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    *out_eax = (uintptr_t)uVar1;
    return;
}

#undef game_in_file_sqshSuQuadMesh_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_in_file_sqshSuQuadMesh_d(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) game_do_game_in_file_sqshSuQuadMesh_d((struct o_102b78f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
