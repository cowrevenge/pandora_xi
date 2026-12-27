/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102239a0 */
#define XI_TYPED
#include "MenuPanels_GetObjectOnce_step_rect_clear_102239a0.h"
#include "YkCommon_Clear_101c8070.h"

/* not converted yet: rect_clear */
#ifdef XI_JUDGE32
#include "rect_clear_10257880.h"
#define rect_clear(a0) (rect_clear)((uint32_t *)(uintptr_t)(a0))
#else
extern void rect_clear(uintptr_t);
#endif
void MenuPanels_GetObjectOnce_step_rect_clear(struct o_10167330_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (rect_clear((uintptr_t)param_1), 0u);
    *out_eax = (YkCommon_Clear(in_esi + 16u, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_GetObjectOnce_step_rect_clear(a0, a1, a2, a3, a4, a5, a6) MenuPanels_GetObjectOnce_step_rect_clear((struct o_10167330_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
