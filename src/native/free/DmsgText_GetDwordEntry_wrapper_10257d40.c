/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257d40 */
#define XI_TYPED
#include "DmsgText_GetDwordEntry_wrapper_10257d40.h"

/* not converted yet: DmsgText_GetDwordEntry */
#ifdef XI_JUDGE32
#include "DmsgText_GetDwordEntry_10257820.h"
#define DmsgText_GetDwordEntry(a0, a1, a2) ((uintptr_t)(uint32_t)(DmsgText_GetDwordEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t DmsgText_GetDwordEntry(uintptr_t, uintptr_t, uintptr_t *);
#endif
void DmsgText_GetDwordEntry_wrapper(struct o_10154a00_v19 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    *out_eax = DmsgText_GetDwordEntry((uintptr_t)((struct o_10154a00_v19 *)(*out_ecx)), (uint32_t)(*out_eax), &pnx_callee_edx);
    return;
}

#undef DmsgText_GetDwordEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetDwordEntry_wrapper(a0, a1, a2, a3, a4) DmsgText_GetDwordEntry_wrapper((struct o_10154a00_v19 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
