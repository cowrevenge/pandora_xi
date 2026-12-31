/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9120 */
#define XI_TYPED
#include "XiEvent_CodeOpenMogHouseMenu_100b9120.h"

/* not converted yet: YkMyroom_fn_101d6110 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_101d6110_101d6110.h"
#ifdef XI_STACK
#define YkMyroom_fn_101d6110(sp, a0, a1, a2, a3, a4, a5, a7) (YkMyroom_fn_101d6110)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7))
#else
#define YkMyroom_fn_101d6110(sp, a0, a1, a2, a3, a4, a5, a7) (YkMyroom_fn_101d6110)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void YkMyroom_fn_101d6110(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YkMyroom_fn_101d6110(sp, ...) (YkMyroom_fn_101d6110)(__VA_ARGS__)
#endif
void XiEvent_CodeOpenMogHouseMenu(struct o_100afcf0_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    (YkMyroom_fn_101d6110(-12, 0, 0u, 0u, (*out_edx), 0u, 0u, out_edx), 0u);
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 1);
    return;
}

#undef YkMyroom_fn_101d6110

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeOpenMogHouseMenu(a0, a1, a2, a3) (XI_SP(a2) XiEvent_CodeOpenMogHouseMenu((struct o_100afcf0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
