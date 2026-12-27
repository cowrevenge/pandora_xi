/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015dce0 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"

uintptr_t CTkMenuMng_CTkMenuMng_IsNoWindow(uintptr_t eax, uintptr_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t obj = g_105781cc;
    uint8_t flag = ((struct o_1015dce0_v0 *)obj)->f_48;
    if (flag != 0u)
    {
        return ((uint32_t)obj & 0xFFFFFF00u) | 1u;
    }
    *out_eax = obj;
    *out_edx = (uint32_t)(*out_edx) & 0xFFFFFF00u;
    uint32_t callee_result = (CTkMenuMng_CTkMenuMng_IsHideMode(((struct o_1015dce0_3 *)(*out_ecx)), out_eax), (uint32_t)(*out_eax));
    return (callee_result & 0xFFFFFF00u) | (((callee_result & 0xFFu) != 0u) ? 1u : 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_IsNoWindow(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkMenuMng_CTkMenuMng_IsNoWindow((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
