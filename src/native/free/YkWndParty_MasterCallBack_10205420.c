/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205420 */
#define XI_TYPED
#include "YkWndParty_MasterCallBack_10205420.h"

/* not converted yet: gcGroupChangeSet2 */
#ifdef XI_JUDGE32
#include "gcGroupChangeSet2_10203190.h"
#define gcGroupChangeSet2(a0, a1, a2) (gcGroupChangeSet2)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void gcGroupChangeSet2(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkWndParty_MasterCallBack(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = (uintptr_t)(*(&g_10664390.f_18));
    uintptr_t iVar1;
    if ((*(&g_10664390.f_18)) == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    iVar1 = (gcGroupChangeSet2(out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *out_eax = (uint32_t)(iVar1 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndParty_MasterCallBack(a0, a1, a2) YkWndParty_MasterCallBack((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
