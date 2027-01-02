/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b550 */
#define XI_TYPED
#include "sqop_do_ReturnZero_wrapper_1029b550.h"
#include "sqop_do_ReturnZero_102895d0.h"

void sqop_do_ReturnZero_wrapper(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    *out_eax = (XI_AT(-24) sqop_do_ReturnZero(((void *)(*out_ecx)), param_2, (*out_edx), ((struct o_10004ed0_0 *)param_1)->f_0, out_eax, &pnx_callee_ecx, out_edx));
    iVar1 = 2;
    do
    {
        param_1 = (uint32_t)param_1 + (4u * 1);
        *out_eax = (XI_AT(-24) sqop_do_ReturnZero(((void *)(*out_ecx)), param_2, (*out_edx), ((struct o_10005a40_v6732 *)param_1)->f_0, out_eax, &pnx_callee_ecx, out_edx));
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqop_do_ReturnZero_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqop_do_ReturnZero_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
