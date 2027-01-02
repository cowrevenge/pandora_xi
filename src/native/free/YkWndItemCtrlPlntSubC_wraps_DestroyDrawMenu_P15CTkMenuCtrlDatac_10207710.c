/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207710 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_10207710.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t YkWndItemCtrlPlntSubC_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t in_eax, uintptr_t *out_edx, struct o_100030c0_v5 *in_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    t1 = in_ecx->f_8;
    t2 = (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
    eax = t2;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndItemCtrlPlntSubC_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (struct o_100030c0_v5 *)(uintptr_t)(a3))))
