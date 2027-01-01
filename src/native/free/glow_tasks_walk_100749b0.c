/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100749b0 */
#define XI_TYPED
#include "glow_tasks_walk_100749b0.h"

/* not converted yet: YmTask_fn_10074f80 */
#ifdef XI_JUDGE32
#include "YmTask_fn_10074f80_10074f80.h"
#ifdef XI_STACK
#define YmTask_fn_10074f80(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(YmTask_fn_10074f80)((a0), (struct YmTask *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define YmTask_fn_10074f80(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(YmTask_fn_10074f80)((a0), (struct YmTask *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t YmTask_fn_10074f80(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmTask_fn_10074f80(sp, ...) (YmTask_fn_10074f80)(__VA_ARGS__)
#endif
void glow_tasks_walk(uintptr_t param_1, uintptr_t param_2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_ecx = g_1047d140;
    *out_eax = YmTask_fn_10074f80(-12, 0x0u, (*out_ecx), param_1, (*out_eax), param_2, in_edi, in_esi, in_esi, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return;
}

#undef YmTask_fn_10074f80

/* the judge's shim includes this file and calls it with 32-bit words */
#define glow_tasks_walk(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) glow_tasks_walk((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
