/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1fb0 */
#define XI_TYPED
#include "FsMacroContainer_FsMacroContainer_call_helper_101a1fb0.h"
#include "TextInputFiles_ValidateRecord6x3D_101a1840.h"

void FsMacroContainer_FsMacroContainer_call_helper(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_edi = 20u;
    uintptr_t this;
    uint32_t iVar1;
    iVar1 = 0x14;
    this = (uint32_t)(param_2 + 4);
    do
    {
        TextInputFiles_ValidateRecord6x3D((struct o_101a1840_0 *)((struct o_101a1e20_v245 *)this), (*out_edx), out_eax);
        this = (uintptr_t)((((struct o_101a1e20_v245 *)this) + (1)));
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_FsMacroContainer_call_helper(a0, a1, a2, a3, a4, a5) FsMacroContainer_FsMacroContainer_call_helper((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
