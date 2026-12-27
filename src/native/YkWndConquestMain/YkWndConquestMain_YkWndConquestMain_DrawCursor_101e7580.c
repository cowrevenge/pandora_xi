/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e7580 */
#define XI_TYPED
#include "YkWndConquestMain_YkWndConquestMain_DrawCursor_101e7580.h"

/* not converted yet: menu_cnqframe_fn_101ca4e0 */
#ifdef XI_JUDGE32
#include "menu_cnqframe_fn_101ca4e0_101ca4e0.h"
#define menu_cnqframe_fn_101ca4e0(a0, a1, a2, a4, a5, a6, ...) ((uintptr_t)(uint32_t)(menu_cnqframe_fn_101ca4e0)((struct menu_cnqframe *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t menu_cnqframe_fn_101ca4e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#endif
void YkWndConquestMain_YkWndConquestMain_DrawCursor(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    *out_eax = menu_cnqframe_fn_101ca4e0((uintptr_t)((void *)(*out_ecx)), (*out_eax), 0u, (*out_eax), &pnx_callee_ecx, out_edx, (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_YkWndConquestMain_DrawCursor(a0, a1, a2, a3, a4) YkWndConquestMain_YkWndConquestMain_DrawCursor((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
