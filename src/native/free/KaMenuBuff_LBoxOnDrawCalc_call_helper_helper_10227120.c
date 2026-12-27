/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227120 */
#define XI_TYPED
#include "KaMenuBuff_LBoxOnDrawCalc_call_helper_helper_10227120.h"

/* not converted yet: DmsgText_GetEntryPtr */
#ifdef XI_JUDGE32
#include "DmsgText_GetEntryPtr_10257510.h"
#define DmsgText_GetEntryPtr(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(DmsgText_GetEntryPtr)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t DmsgText_GetEntryPtr(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void KaMenuBuff_LBoxOnDrawCalc_call_helper_helper(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = DmsgText_GetEntryPtr(0x0u, 0u, (*out_eax), 0u, &pnx_callee_edx);
    return;
}

#undef DmsgText_GetEntryPtr

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_LBoxOnDrawCalc_call_helper_helper(a0, a1, a2) KaMenuBuff_LBoxOnDrawCalc_call_helper_helper((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
