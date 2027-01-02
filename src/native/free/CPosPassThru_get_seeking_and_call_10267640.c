/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267640 */
#define XI_TYPED
#include "CPosPassThru_get_seeking_and_call_10267640.h"
#include "CPosPassThru_GetSeekingLongLong_10267610.h"

void CPosPassThru_get_seeking_and_call(uint32_t param_1, uint32_t param_2, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t iVar1;
    uintptr_t uVar2;
    iVar1 = XI_CALL_AT(0, (uintptr_t)((struct o_1002dc10_v2433 *)(*out_eax))->f_50, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)in_edi, (uintptr_t)0u);
    if ((uint32_t)iVar1 < 0)
    {
        uVar2 = (XI_AT(-12) CPosPassThru_GetSeekingLongLong(((struct o_10267610_0 *)(*out_ecx)), (uintptr_t)c_10269a40, param_2, in_edi, (uint32_t)(*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
        *out_eax = uVar2;
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CPosPassThru_get_seeking_and_call(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CPosPassThru_get_seeking_and_call((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
