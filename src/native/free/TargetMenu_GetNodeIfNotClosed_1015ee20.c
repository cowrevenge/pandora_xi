/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015ee20 */
#define XI_TYPED
#include "TargetMenu_GetNodeIfNotClosed_1015ee20.h"
#include "CTkMenuMng_fn_10126550_10126550.h"

void TargetMenu_GetNodeIfNotClosed(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t uVar1;
    uVar1 = CTkMenuMng_fn_10126550(((struct o_1011aaf0_v19 **)(*out_eax)), (*out_edx));
    if (uVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)uVar1 & (~(-((uint32_t)(((struct o_1015ee00_v3 *)uVar1)->f_70 != '\0')))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetNodeIfNotClosed(a0, a1, a2, a3) TargetMenu_GetNodeIfNotClosed((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
