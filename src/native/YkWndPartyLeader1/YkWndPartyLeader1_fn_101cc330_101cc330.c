/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc330 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void YkWndPartyLeader1_fn_101cc330(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_101cc330_v0 *iVar1;
    iVar1 = ((struct o_101cc330_v0 *)menu_fulllog_fn_101cc4f0());
    if ((iVar1 == 0) || (((int32_t)iVar1->f_18c) == 0))
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_101cc330(a0, a1, a2) YkWndPartyLeader1_fn_101cc330((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
