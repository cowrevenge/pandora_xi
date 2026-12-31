/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100278c0 */
#define XI_TYPED
#include "Gfx_do_project_world_to_screen_100278c0.h"
#include "Gfx_NdcToScreen_100278e0.h"

/* not converted yet: project_world_to_screen */
#ifdef XI_JUDGE32
#include "project_world_to_screen_100276f0.h"
#ifdef XI_STACK
#define project_world_to_screen(sp, a0, a1, a2, a3, a5, a6, a7) (project_world_to_screen)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define project_world_to_screen(sp, a0, a1, a2, a3, a5, a6, a7) (project_world_to_screen)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void project_world_to_screen(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define project_world_to_screen(sp, ...) (project_world_to_screen)(__VA_ARGS__)
#endif
uint32_t Gfx_do_project_world_to_screen(uintptr_t param1, uintptr_t param2, uint32_t eax_out, uint32_t edx_out, struct o_10026f50_0 *in_esi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param2;
    *out_esi = param1;
    *out_eax = (project_world_to_screen(-16, param1, param2, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    *out_eax = (Gfx_NdcToScreen(in_esi, pnx_callee_st, &pnx_callee_top, 0u), 0u);
    *out_esi = saved_esi;
    *out_edx = edx_out;
    return eax_out;
    return 0u;
}

#undef project_world_to_screen

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_do_project_world_to_screen(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) Gfx_do_project_world_to_screen((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (struct o_10026f50_0 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
