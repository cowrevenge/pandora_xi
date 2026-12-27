/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be650 */
#define XI_TYPED
#include "XiFileBase_write_101be650.h"
#include "fn_103122d6_103122d6.h"

void XiFileBase_write(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    *out_ecx = param_3;
    *out_edx = param_2;
    ((XI_AT(-20) fn_103122d6((*out_edx), 1u, (*out_ecx), (*out_eax), 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileBase_write(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiFileBase_write((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
