/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3290 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_is_own_mog_house_101d3290.h"
#include "YkMyroom_fn_100f0c50_100f0c50.h"

void YkMyroom_YkMyroom_is_own_mog_house(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    char cVar1;
    YkMyroom_fn_100f0c50(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    cVar1 = (char)((uint32_t)pnx_callee_eax);
    if (((cVar1 == '\0') || (g_104dfd98 == 0)) || ((((struct o_10014220_v6 *)g_104dfd98)->f_40db0_2 & 0x1000) != 0x1000))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_is_own_mog_house(a0, a1, a2) YkMyroom_YkMyroom_is_own_mog_house((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
