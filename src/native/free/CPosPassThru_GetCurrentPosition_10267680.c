/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267680 */
#define XI_TYPED
#include "CPosPassThru_GetCurrentPosition_10267680.h"
#include "CPosPassThru_GetSeekingLongLong_10267610.h"

void CPosPassThru_GetCurrentPosition(struct o_10267610_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    *out_eax = param_2;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) CPosPassThru_GetSeekingLongLong(param_1, (uintptr_t)c_10269a30, param_2, reg_edi, (uint32_t)(*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CPosPassThru_GetCurrentPosition(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CPosPassThru_GetCurrentPosition((struct o_10267610_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
