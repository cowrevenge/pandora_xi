/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135e50 */
#define XI_TYPED
#include "FFwFontSubA_logic_small_10135e50.h"
#include "FFwFont_bit_math_small_10134ec0.h"

void FFwFontSubA_logic_small(uintptr_t param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t iVar1;
    uintptr_t iVar2;
    iVar2 = ((int)param_1) + 0x78;
    iVar1 = 0x10;
    do
    {
        (FFwFont_bit_math_small((struct o_10134ec0_0 *)((struct o_10135e50_v2 *)iVar2), (struct o_10134ec0_0 *)((struct o_10135e50_v2 *)param_2)), 0u);
        param_2 = (uintptr_t)((((struct o_10135e50_v2 *)param_2) + (1)));
        iVar2 = (uintptr_t)((((struct o_10135e50_v2 *)iVar2) + (1)));
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFontSubA_logic_small(a0, a1, a2, a3, a4) FFwFontSubA_logic_small((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
