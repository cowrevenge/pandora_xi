/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebc10 */
#define XI_TYPED
#include "YkWndFriendMenuMain_fn_101ebc10_101ebc10.h"

/* not converted yet: POLSTAT_OpenLevelGet */
#ifdef XI_JUDGE32
#include "POLSTAT_OpenLevelGet_100f7b20.h"
#define POLSTAT_OpenLevelGet(a0) (POLSTAT_OpenLevelGet)((uint32_t *)(uintptr_t)(a0))
#else
extern void POLSTAT_OpenLevelGet(uintptr_t *);
#endif
uintptr_t YkWndFriendMenuMain_fn_101ebc10(struct o_1003b210_v266 *self, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t saved_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax_after_call = (POLSTAT_OpenLevelGet(&pnx_callee_eax), pnx_callee_eax);
    *out_esi = saved_esi;
    uintptr_t eax = (uint32_t)eax_after_call + 1u;
    self->a_0[0].f_14 = eax;
    return eax;
    return eax;
}

#undef POLSTAT_OpenLevelGet

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuMain_fn_101ebc10(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YkWndFriendMenuMain_fn_101ebc10((struct o_1003b210_v266 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
