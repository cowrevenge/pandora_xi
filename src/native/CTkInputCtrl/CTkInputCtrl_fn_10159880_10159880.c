/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159880 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10159880_10159880.h"
#include "CKaTarget_get_target_screen_pos_10159d40.h"

void CTkInputCtrl_fn_10159880(uintptr_t self, struct o_10004f10_18 *arg0, struct o_10004f10_18 *arg1, uint32_t flag, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    if (flag != 0u)
    {
        self += 0x28u;
    }
    *out_ecx = self;
    *out_edx = (uintptr_t)arg0;
    *out_eax = (uintptr_t)arg1;
    (XI_AT(-12) CKaTarget_get_target_screen_pos((struct o_10159d40_0 *)(*out_ecx), (uintptr_t)arg0, (uint16_t *)arg1, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10159880(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CTkInputCtrl_fn_10159880((uintptr_t)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (struct o_10004f10_18 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
