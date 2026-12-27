/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ce30 */
#define XI_TYPED
#include "CTkChat_OnDestroyPrimitive_1012ce30.h"

/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2, a3, a4, a6, a7) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t CTkChat_OnDestroyPrimitive(uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100d9ae0_v0 *t4;
    t1 = ((struct o_1012ce30_v1 *)g_10578474)->f_8;
    t2 = g_10578474;
    t3 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), t1, 1u, t2, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t4 = g_1066268c;
    t4->f_10d = (uint8_t)0u;
    *out_edx = (uintptr_t)t4;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_OnDestroyPrimitive(a0, a1) ((uint32_t)(uintptr_t)CTkChat_OnDestroyPrimitive((uintptr_t *)(uintptr_t)(a1)))
