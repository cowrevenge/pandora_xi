/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d87a0 */
#define XI_TYPED
#include "YkWndAuctionMain_wraps_InitBase_101d87a0.h"
#include "Yk_InitBase_101f67c0.h"

void YkWndAuctionMain_wraps_InitBase(struct o_101d87a0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    Yk_InitBase((struct o_101f67c0_0 *)param_1, 0u, in_edx, &reg_ecx, out_edx);
    param_1->f_89c = 0u;
    param_1->f_0 = (struct o_101f6c70_v76 *)c_10338700;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_wraps_InitBase(a0, a1, a2, a3) YkWndAuctionMain_wraps_InitBase((struct o_101d87a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
