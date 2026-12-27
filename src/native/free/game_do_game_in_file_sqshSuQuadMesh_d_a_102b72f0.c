/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b72f0 */
#define XI_TYPED
#include "game_do_game_in_file_sqshSuQuadMesh_d_a_102b72f0.h"

/* not converted yet: game_in_file_sqshSuQuadMesh_d */
#ifdef XI_JUDGE32
#include "game_in_file_sqshSuQuadMesh_d_102b6cd0.h"
#define game_in_file_sqshSuQuadMesh_d(a1, a2, a3) (game_in_file_sqshSuQuadMesh_d)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void game_in_file_sqshSuQuadMesh_d(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: game_do_Create */
#ifdef XI_JUDGE32
#include "game_do_Create_102b7270.h"
#define game_do_Create(a0, a1, a2, a3, a4, a6, a7, a8) (game_do_Create)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void game_do_Create(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: game_in_file_sqshSuQuadMesh_c */
#ifdef XI_JUDGE32
#include "game_in_file_sqshSuQuadMesh_c_102b72c0.h"
#define game_in_file_sqshSuQuadMesh_c(a0, a1, a2, a4, a5) (game_in_file_sqshSuQuadMesh_c)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void game_in_file_sqshSuQuadMesh_c(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void game_do_game_in_file_sqshSuQuadMesh_d_a(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    struct o_102b72f0_v3 *iVar1;
    iVar1 = (game_in_file_sqshSuQuadMesh_d(out_eax, &pnx_callee_ecx, out_edx), ((struct o_102b72f0_v3 *)(*out_eax)));
    if (iVar1 != 0)
    {
        *out_eax = (game_do_Create((uintptr_t)((void *)(*out_ecx)), (uintptr_t)iVar1, param_1, (uintptr_t)((struct o_102b72f0_v3 *)(*out_eax)), (uintptr_t)((struct o_1024d5e0_t3 *)(*out_edx)), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
        *out_eax = (game_in_file_sqshSuQuadMesh_c((uintptr_t)iVar1, param_2, (*out_eax), &pnx_callee_ecx, out_edx), 0u);
    }
    *out_eax = (uintptr_t)iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_in_file_sqshSuQuadMesh_d_a(a0, a1, a2, a3, a4, a5) game_do_game_in_file_sqshSuQuadMesh_d_a((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
