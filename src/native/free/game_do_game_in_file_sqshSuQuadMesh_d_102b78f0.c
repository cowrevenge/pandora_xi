/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b78f0 */
#define XI_TYPED
#include "game_do_game_in_file_sqshSuQuadMesh_d_102b78f0.h"

/* not converted yet: game_in_file_sqshSuQuadMesh_d */
#ifdef XI_JUDGE32
#include "game_in_file_sqshSuQuadMesh_d_102b6cd0.h"
#define game_in_file_sqshSuQuadMesh_d(a1, a2, a3) (game_in_file_sqshSuQuadMesh_d)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void game_in_file_sqshSuQuadMesh_d(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: game_in_file_sqshSuQuadMesh_c */
#ifdef XI_JUDGE32
#include "game_in_file_sqshSuQuadMesh_c_102b72c0.h"
#define game_in_file_sqshSuQuadMesh_c(a0, a1, a2, a4, a5) (game_in_file_sqshSuQuadMesh_c)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void game_in_file_sqshSuQuadMesh_c(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: game_in_file_sqshSuQuadMesh_a */
#ifdef XI_JUDGE32
#include "game_in_file_sqshSuQuadMesh_a_102b7580.h"
#define game_in_file_sqshSuQuadMesh_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21) (game_in_file_sqshSuQuadMesh_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#else
extern void game_in_file_sqshSuQuadMesh_a(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void game_do_game_in_file_sqshSuQuadMesh_d(struct o_102b78f0_0 *param_1, uint32_t in_ebp, struct o_102b78f0_2 *in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_102b72f0_v3 *uVar1;
    uVar1 = (game_in_file_sqshSuQuadMesh_d(out_eax, &pnx_callee_ecx, out_edx), ((struct o_102b72f0_v3 *)(*out_eax)));
    *out_eax = (game_in_file_sqshSuQuadMesh_c((uintptr_t)uVar1, param_1->f_44, (uintptr_t)((struct o_102b72f0_v3 *)(*out_eax)), &pnx_callee_ecx, out_edx), 0u);
    *out_eax = (game_in_file_sqshSuQuadMesh_a(0x0u, 0u, (*out_ecx), (uintptr_t)uVar1, (uintptr_t)param_1, in_edi, (uint32_t)(*out_edx), in_esi, in_ebp, (uintptr_t)in_ebx, in_edi, in_esi, (uintptr_t)uVar1, (uintptr_t)param_1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_in_file_sqshSuQuadMesh_d(a0, a1, a2, a3, a4, a5, a6, a7, a8) game_do_game_in_file_sqshSuQuadMesh_d((struct o_102b78f0_0 *)(uintptr_t)(a0), (a1), (struct o_102b78f0_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
