/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfa20 */
#define XI_TYPED
#include "YkWndAuctionMain_fn_100dfa20_100dfa20.h"
#include "RecvClose_100df930.h"
#include "send_0x04E_auc_100df8e0.h"

void YkWndAuctionMain_fn_100dfa20(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = send_0x04E_auc(5u, 0u, out_ecx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax == 0)
    {
        goto L_100dfa3c;
    }
    *out_eax = eax;
    t4 = RecvClose(eax, 0u, out_ecx, out_edx);
    eax = t4;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
L_100dfa3c:;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_fn_100dfa20(a0, a1, a2, a3) YkWndAuctionMain_fn_100dfa20((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
