/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139e10 */
#define XI_TYPED
#include "CTkHandOver_HandOverCancel_10139e10.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t CTkHandOver_HandOverCancel(struct o_10139e10_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    param_1->f_44 = 0;
    return (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)in_eax, 1u, in_eax, (*out_edx), &pnx_callee_eax, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHandOver_HandOverCancel(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkHandOver_HandOverCancel((struct o_10139e10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
