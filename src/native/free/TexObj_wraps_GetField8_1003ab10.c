/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ab10 */
#define XI_TYPED
#include "TexObj_wraps_GetField8_1003ab10.h"
#include "TexMgr_GetField8_1003aab0.h"

void TexObj_wraps_GetField8(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t iVar1;
    uintptr_t piVar2;
    TexMgr_GetField8((*out_ecx), &pnx_callee_eax);
    piVar2 = (uintptr_t)((struct o_100399d0_v10 **)pnx_callee_eax);
    iVar1 = (uintptr_t)(*((struct o_100399d0_v10 **)piVar2));
    while (1)
    {
        if (((struct o_1003ab10_v4 *)iVar1) == 0)
        {
            *out_eax = 0x0;
            return;
        }
        if ((uintptr_t)((struct o_1003ab10_v4 *)iVar1) == param_1)
        {
            break;
        }
        piVar2 = (uintptr_t)(&((struct o_1003ab10_v4 *)iVar1)->f_38);
        iVar1 = (uintptr_t)((struct o_1003ab10_v4 *)iVar1)->f_38;
    }
    *out_eax = piVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexObj_wraps_GetField8(a0, a1, a2, a3) TexObj_wraps_GetField8((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
