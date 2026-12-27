/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100277c0 */
#define XI_TYPED
#include "project_world_to_screen_wrapper_100277c0.h"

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
uint32_t project_world_to_screen_wrapper(struct o_100277c0_0 *arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double d3;
    uint32_t t1;
    uint32_t t2;
    *out_eax = arg2;
    *out_edx = in_edx;
    t1 = (project_world_to_screen(-12, (uintptr_t)arg1, arg2, (*out_edx), 0u, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_edx);
    d3 = (double)arg1->f_4;
    arg1->f_4 = (float)((float)(-d3));
    *out_edx = t2;
    return t1;
    return 0u;
}

#undef project_world_to_screen

/* the judge's shim includes this file and calls it with 32-bit words */
#define project_world_to_screen_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) project_world_to_screen_wrapper((struct o_100277c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
