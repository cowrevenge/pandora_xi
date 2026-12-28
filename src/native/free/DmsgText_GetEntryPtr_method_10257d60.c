/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257d60 */
#define XI_TYPED
#include "DmsgText_GetEntryPtr_method_10257d60.h"

/* not converted yet: DmsgText_GetEntryPtr */
#ifdef XI_JUDGE32
#include "DmsgText_GetEntryPtr_10257510.h"
#define DmsgText_GetEntryPtr(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(DmsgText_GetEntryPtr)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t DmsgText_GetEntryPtr(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void DmsgText_GetEntryPtr_method(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = param_1;
    *out_eax = (uintptr_t)((struct o_10155ea0_1 *)DmsgText_GetEntryPtr((uint32_t)(*out_ecx), (*out_ecx), (*out_eax), (*out_edx), out_edx));
    return;
}

#undef DmsgText_GetEntryPtr

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetEntryPtr_method(a0, a1, a2, a3, a4) DmsgText_GetEntryPtr_method((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
