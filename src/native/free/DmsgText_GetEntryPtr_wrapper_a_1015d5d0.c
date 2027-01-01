/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d5d0 */
#define XI_TYPED
#include "DmsgText_GetEntryPtr_wrapper_a_1015d5d0.h"
#include "TargetMenu_SetString_set_member_helper_10156bf0.h"

/* not converted yet: DmsgText_GetEntryPtr */
#ifdef XI_JUDGE32
#include "DmsgText_GetEntryPtr_10257510.h"
#define DmsgText_GetEntryPtr(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(DmsgText_GetEntryPtr)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t DmsgText_GetEntryPtr(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t DmsgText_GetEntryPtr_wrapper_a(struct o_10018370_0 *arg1, struct o_10082460_1 *arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = ((uint32_t)DmsgText_GetEntryPtr(0x0u, (uintptr_t)arg2, 0u, in_eax, out_edx));
    t2 = (*out_edx);
    (TargetMenu_SetString_set_member_helper((struct o_1010b4a0_v234 *)arg1, t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return 1u;
    return 0u;
}

#undef DmsgText_GetEntryPtr

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetEntryPtr_wrapper_a(a0, a1, a2, a3, a4) DmsgText_GetEntryPtr_wrapper_a((struct o_10018370_0 *)(uintptr_t)(a0), (struct o_10082460_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
