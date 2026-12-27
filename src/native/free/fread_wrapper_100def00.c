/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100def00 */
#define XI_TYPED
#include "fread_wrapper_100def00.h"
#include "fn_103121bf_103121bf.h"

void fread_wrapper(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t uVar1;
    if (param_3 == 0x900)
    {
        uVar1 = ((XI_AT(-20) fn_103121bf(param_2, 1, 0x900, param_1, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
        *out_eax = uVar1;
        return;
    }
    *out_eax = 0xffffffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fread_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) fread_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
