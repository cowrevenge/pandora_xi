/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be540 */
#define XI_TYPED
#include "XiFileBase_seek_101be540.h"
#include "fn_10313d30_10313d30.h"

void XiFileBase_seek(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = *out_ecx;
    *out_eax = param_3;
    uintptr_t uVar1;
    uint32_t iVar2;
    if (param_3 == 0)
    {
        uVar1 = 0;
    }
    else
    {
        if (param_3 == 1)
        {
            uVar1 = 1;
        }
        else
        {
            if (param_3 != 2)
            {
                *out_eax = -1;
                return;
            }
            uVar1 = 2;
        }
    }
    iVar2 = ((XI_AT(-16) fn_10313d30(param_1, param_2, uVar1, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)(((-((uint32_t)(iVar2 != 0))) & 0xfffffffe) + 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileBase_seek(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiFileBase_seek((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
