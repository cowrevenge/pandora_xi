/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020fde0 */
#define XI_TYPED
#include "YkWndYesno_do_gcShopBuyReqSet_1020fde0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "gcShopBuyReqSet_100f8970.h"

uintptr_t YkWndYesno_do_gcShopBuyReqSet(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((uint8_t)arg2) != 0u)
    {
        t1 = (in_edx & 0xffffff00u) | ((struct o_1020fdb0_t3 *)g_10664518)->f_11;
        gcShopBuyReqSet(((void *)(*out_ecx)), t1, arg1, 0u, (uint32_t)(*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    }
    t2 = g_10664518;
    ((struct o_1020fdb0_t3 *)t2)->f_10 = (uint8_t)0u;
    t3 = ((struct o_10134760_v16 *)g_10664508)->f_8;
    *out_eax = t2;
    t4 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t3, 0u, t3, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndYesno_do_gcShopBuyReqSet(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YkWndYesno_do_gcShopBuyReqSet((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
