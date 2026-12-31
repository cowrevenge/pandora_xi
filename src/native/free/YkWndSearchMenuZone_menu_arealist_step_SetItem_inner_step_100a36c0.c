/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a36c0 */
#define XI_TYPED
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_100a36c0.h"
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
uintptr_t YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step(struct o_10001e70_v183 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = (uintptr_t)param_1;
    if (param_1 == 0)
    {
        *out_eax = StringPageDestroyAll(0, (uintptr_t)((struct o_100a36c0_3 *)(*out_ecx)), 442u, (*out_edx), 12u, 442u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        return 0;
    }
    return (XI_AT(0) XiAtelMess_format_braced_shared_step((uintptr_t)((struct o_100a36c0_3 *)(*out_ecx)), (*out_edx), (uint32_t *)((struct o_10001e70_v183 *)(*out_eax))));
    return 1;
    return 0;
    return 0u;
}

#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step((struct o_10001e70_v183 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
