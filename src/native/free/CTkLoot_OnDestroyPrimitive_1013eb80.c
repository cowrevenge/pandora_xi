/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013eb80 */
#define XI_TYPED
#include "CTkLoot_OnDestroyPrimitive_1013eb80.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t CTkLoot_OnDestroyPrimitive(struct o_1013eb80_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    self->f_15c = (uint16_t)0u;
    self->f_15e = (uint16_t)0xffffu;
    t1 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
    *out_edx = in_edx;
    t2 = g_10578204;
    t3 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t2, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLoot_OnDestroyPrimitive(a0, a1, a2, a3) (XI_SP(a2) CTkLoot_OnDestroyPrimitive((struct o_1013eb80_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
