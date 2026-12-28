/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b510 */
#define XI_TYPED
#include "sqop_read_u32_wrapper_1029b510.h"
#include "sqop_read_u32_10289580.h"

void sqop_read_u32_wrapper(uintptr_t param_1, uintptr_t param_2, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    *out_eax = ((XI_AT(-12) sqop_read_u32(in_esi, in_ebx, (struct o_10289580_2 *)in_esi, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    iVar1 = 2;
    do
    {
        param_1 = (uint32_t)param_1 + 4;
        *out_eax = ((XI_AT(-12) sqop_read_u32(param_1, param_2, (struct o_10289580_2 *)in_esi, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqop_read_u32_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sqop_read_u32_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
