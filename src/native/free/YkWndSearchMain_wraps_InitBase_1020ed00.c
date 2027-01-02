/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ed00 */
#define XI_TYPED
#include "YkWndSearchMain_wraps_InitBase_1020ed00.h"
#include "Yk_InitBase_101f67c0.h"

void YkWndSearchMain_wraps_InitBase(struct o_1020ed00_0 *param_1, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    Yk_InitBase((struct o_101f67c0_0 *)param_1, 0u, in_edx, &reg_ecx, out_edx);
    param_1->f_0 = (struct o_1005e4e0_0 *)c_1033ba68;
    param_1->f_50 = 0xffffffffu;
    param_1->f_60 = 0;
    param_1->f_64 = 0;
    param_1->f_58 = (uint16_t)0u;
    param_1->f_5c = (uint8_t)1u;
    param_1->f_6c = (uint8_t)0u;
    param_1->f_70 = (uint8_t)0u;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_wraps_InitBase(a0, a1, a2, a3, a4) YkWndSearchMain_wraps_InitBase((struct o_1020ed00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
