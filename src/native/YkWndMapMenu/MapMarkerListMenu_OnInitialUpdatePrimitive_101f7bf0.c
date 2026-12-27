/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7bf0 */
#define XI_TYPED
#include "MapMarkerListMenu_OnInitialUpdatePrimitive_101f7bf0.h"
#include "YkWndMapMenu_OnInitialUpdatePrimitive_101f7c00.h"

void MapMarkerListMenu_OnInitialUpdatePrimitive(struct x_FsMainConfigMenu *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    ((XI_AT(-4) YkWndMapMenu_OnInitialUpdatePrimitive((struct o_10145810_0 *)param_1, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MapMarkerListMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) (XI_SP(a2) MapMarkerListMenu_OnInitialUpdatePrimitive((struct x_FsMainConfigMenu *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
