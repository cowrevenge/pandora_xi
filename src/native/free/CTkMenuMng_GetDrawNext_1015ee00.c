/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015ee00 */
#define XI_TYPED
#include "CTkMenuMng_GetDrawNext_1015ee00.h"

/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
void CTkMenuMng_GetDrawNext(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t uVar1;
    uVar1 = CTkObList_GetNext((uintptr_t)((struct o_n4149 **)(*out_eax)), (*out_edx), &pnx_callee_edx);
    if (uVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)uVar1 & (~(-((uint32_t)(((struct o_1015ee00_v3 *)uVar1)->f_70 != '\0')))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_GetDrawNext(a0, a1, a2, a3) CTkMenuMng_GetDrawNext((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
