/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210510 */
#define XI_TYPED
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_get_title_string_10210510.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t YkWndShopBuyCtrl_YkWndShopBuyCtrl_get_title_string(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(((void *)(*out_ecx)), 0xcu, (*out_edx), 0xdu, 0xcu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopBuyCtrl_YkWndShopBuyCtrl_get_title_string(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndShopBuyCtrl_YkWndShopBuyCtrl_get_title_string((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
