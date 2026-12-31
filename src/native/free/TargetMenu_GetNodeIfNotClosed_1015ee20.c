/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015ee20 */
#define XI_TYPED
#include "TargetMenu_GetNodeIfNotClosed_1015ee20.h"

/* not converted yet: CTkMenuMng_fn_10126550 */
#ifdef XI_JUDGE32
#include "CTkMenuMng_fn_10126550_10126550.h"
#define CTkMenuMng_fn_10126550(a0, a1) ((uintptr_t)(uint32_t)(CTkMenuMng_fn_10126550)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t CTkMenuMng_fn_10126550(uintptr_t, uintptr_t);
#endif
void TargetMenu_GetNodeIfNotClosed(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t uVar1;
    uVar1 = CTkMenuMng_fn_10126550((uintptr_t)((struct o_10126550_v2 **)(*out_eax)), (*out_edx));
    if (uVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)uVar1 & (~(-((uint32_t)(((struct o_1015ee00_v3 *)uVar1)->f_70 != '\0')))));
    return;
}

#undef CTkMenuMng_fn_10126550

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetNodeIfNotClosed(a0, a1, a2, a3) TargetMenu_GetNodeIfNotClosed((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
