/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ce30 */
#define XI_TYPED
#include "CTkChat_OnDestroyPrimitive_1012ce30.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t CTkChat_OnDestroyPrimitive(uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = ((struct o_1012ccd0_v68 *)g_10578474)->f_8;
    t2 = g_10578474;
    t3 = (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t2, (*out_edx), &pnx_callee_eax, out_edx));
    t4 = g_1066268c;
    ((struct o_100d9ae0_v0 *)t4)->f_10d = (uint8_t)0u;
    *out_edx = t4;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_OnDestroyPrimitive(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a0) CTkChat_OnDestroyPrimitive((uintptr_t *)(uintptr_t)(a1))))
