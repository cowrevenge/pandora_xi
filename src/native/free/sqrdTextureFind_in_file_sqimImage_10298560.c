/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298560 */
#define XI_TYPED
#include "sqrdTextureFind_in_file_sqimImage_10298560.h"
#include "sqrdTextureFind_in_file_sqimImage_inner_step_102a5f90.h"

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
/* not converted yet: game_in_file_sqimImage */
#ifdef XI_JUDGE32
#include "game_in_file_sqimImage_102984f0.h"
#ifdef XI_STACK
#define game_in_file_sqimImage(sp, a0, a2, a3, a4) (game_in_file_sqimImage)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define game_in_file_sqimImage(sp, a0, a2, a3, a4) (game_in_file_sqimImage)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void game_in_file_sqimImage(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define game_in_file_sqimImage(sp, ...) (game_in_file_sqimImage)(__VA_ARGS__)
#endif
void sqrdTextureFind_in_file_sqimImage(struct o_102984d0_v13 **param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = sqrdTextureFind_in_file_sqimImage_inner_step(0u, (*out_eax), (struct o_102a5e20_10 *)(*out_eax), (*out_ecx), (struct o_10001e70_v183 *)(*out_edx), &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    *out_eax = (game_in_file_sqimImage(-16, (uintptr_t)(*param_1), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    *out_eax = ((uint32_t)sqMemFree(-28, (uintptr_t)(*param_1), (uintptr_t)(&g_103bbc70), 0x49, 0u, out_eax, &pnx_callee_ecx, out_edx));
    *param_1 = 0;
    return;
}

#undef sqMemFree
#undef game_in_file_sqimImage

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqrdTextureFind_in_file_sqimImage(a0, a1, a2, a3, a4) (XI_SP(a1) sqrdTextureFind_in_file_sqimImage((struct o_102984d0_v13 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
