/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc330 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void YkWndPartyLeader1_fn_101cc330(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t eax;
    uintptr_t t1;
    t1 = menu_fulllog_fn_101cc4f0();
    eax = t1;
    if (eax == 0)
    {
        goto L_101cc346;
    }
    if (((struct o_1008db40_v802 *)eax)->f_18c == 0u)
    {
        goto L_101cc346;
    }
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
L_101cc346:;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_101cc330(a0, a1, a2) YkWndPartyLeader1_fn_101cc330((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
