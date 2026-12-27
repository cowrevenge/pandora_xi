/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157850 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10157850_10157850.h"

/* not converted yet: CTkInputCtrl_fn_10157780 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10157780_10157780.h"
#define CTkInputCtrl_fn_10157780(a0, a1, a2) (CTkInputCtrl_fn_10157780)((struct CTkInputCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void CTkInputCtrl_fn_10157780(uintptr_t, uintptr_t, uintptr_t);
#endif
void CTkInputCtrl_fn_10157850(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (CTkInputCtrl_fn_10157780((uintptr_t)((struct o_10157850_1 *)(*out_ecx)), (uintptr_t)(&g_10335240), 1u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10157850(a0, a1, a2) CTkInputCtrl_fn_10157850((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
