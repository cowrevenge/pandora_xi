/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb9a0 */
#define XI_TYPED
#include "YkWndTrack_YkWndTrack_wraps_CloseDrawMenu_101fb9a0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"

void YkWndTrack_YkWndTrack_wraps_CloseDrawMenu(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t t1;
    t1 = ((struct o_101f8950_v35 *)g_10663894)->f_8;
    (XI_AT(-24) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t1, 1u, 1u, (*out_eax), in_edx, &pnx_callee_eax, &reg_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_YkWndTrack_wraps_CloseDrawMenu(a0, a1, a2) (XI_SP(a0) YkWndTrack_YkWndTrack_wraps_CloseDrawMenu((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
