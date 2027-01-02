/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205420 */
#define XI_TYPED
#include "YkWndParty_MasterCallBack_10205420.h"
#include "gcGroupChangeSet2_10203190.h"

void YkWndParty_MasterCallBack(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    if (g_106643a8 != 0)
    {
        ecx = g_106643a8;
        goto L_1020542d;
    }
    {
        *out_eax = (uint32_t)in_eax & 0xffffff00u;
        return;
    }
L_1020542d:;
    *out_eax = in_eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t1 = ((XI_AT(-64) gcGroupChangeSet2(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t1;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | (eax != 0);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndParty_MasterCallBack(a0, a1, a2) YkWndParty_MasterCallBack((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
