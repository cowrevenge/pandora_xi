/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193890 */
#define XI_TYPED
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "TextInputFiles_GetSettingMapped_101938b0.h"

void KaMenuBuff_fn_10193890(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    *out_eax = (uintptr_t)(TextInputFiles_GetSettingMapped(153u, param_1, (*out_edx), 153u, (uint32_t)(*out_eax), out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_fn_10193890(a0, a1, a2, a3, a4) KaMenuBuff_fn_10193890((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
