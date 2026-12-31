/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b93c0 */
#define XI_TYPED
#include "XiEvent_CodeCloseMap_100b93c0.h"
#include "XiEvent_XiEvent_close_map_window_100b2a60.h"

void XiEvent_CodeCloseMap(struct o_100afcf0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (*out_ecx);
    ((XI_AT(-8) XiEvent_XiEvent_close_map_window(in_eax, out_edx)), 0u);
    param_1->f_256 = (uint16_t)(param_1->f_256 + 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeCloseMap(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiEvent_CodeCloseMap((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
