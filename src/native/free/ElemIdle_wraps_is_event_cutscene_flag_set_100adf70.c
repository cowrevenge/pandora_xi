/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100adf70 */
#define XI_TYPED
#include "ElemIdle_wraps_is_event_cutscene_flag_set_100adf70.h"

/* not converted yet: CTkMenuMng_fn_10087070 */
#ifdef XI_JUDGE32
#include "CTkMenuMng_fn_10087070_10087070.h"
#ifdef XI_STACK
#define CTkMenuMng_fn_10087070(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMenuMng_fn_10087070)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define CTkMenuMng_fn_10087070(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMenuMng_fn_10087070)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t CTkMenuMng_fn_10087070(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_fn_10087070(sp, ...) (CTkMenuMng_fn_10087070)(__VA_ARGS__)
#endif
uint32_t ElemIdle_wraps_is_event_cutscene_flag_set(uint32_t param_1, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t r = CTkMenuMng_fn_10087070(-8, (uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, out_ecx, &pnx_callee_edx);
    if (((uint8_t)r) != 0u)
    {
        return (uint32_t)r & 0xFFFFFF00u;
    }
    return (param_1 >> 17) & 1u;
    return 0u;
}

#undef CTkMenuMng_fn_10087070

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemIdle_wraps_is_event_cutscene_flag_set(a0, a1, a2) (XI_SP(a1) ElemIdle_wraps_is_event_cutscene_flag_set((a0), (uintptr_t *)(uintptr_t)(a2)))
