/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7c10 */
#define XI_TYPED
#include "YkWndAuctionMain_ctor_step_InitBase_101d7c10.h"
#include "Yk_InitBase_101f67c0.h"

void YkWndAuctionMain_ctor_step_InitBase(struct o_101d7c10_0 *param_1, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    Yk_InitBase((struct o_101f67c0_0 *)param_1, 0u, in_edx, &reg_ecx, out_edx);
    param_1->f_0 = (struct o_101f6c70_v76 *)c_10338670;
    param_1->f_899 = (uint8_t)1u;
    param_1->f_8bc = 0;
    param_1->f_8b8 = 0u;
    param_1->f_89e = (uint16_t)0u;
    param_1->f_89a = (uint8_t)0u;
    param_1->f_8a4 = 0u;
    param_1->f_8a8 = 0u;
    param_1->f_8ac = 0u;
    param_1->f_8b0 = 0u;
    param_1->f_8b4 = 0u;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_ctor_step_InitBase(a0, a1, a2, a3, a4) YkWndAuctionMain_ctor_step_InitBase((struct o_101d7c10_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
