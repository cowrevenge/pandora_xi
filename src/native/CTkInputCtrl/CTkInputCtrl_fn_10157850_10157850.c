/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157850 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10157850_10157850.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"

void CTkInputCtrl_fn_10157850(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (CTkInputCtrl_fn_10157780((struct o_10157780_0 *)((struct o_10157850_1 *)(*out_ecx)), (uint32_t *)(&g_10335240), 1u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10157850(a0, a1, a2) CTkInputCtrl_fn_10157850((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
