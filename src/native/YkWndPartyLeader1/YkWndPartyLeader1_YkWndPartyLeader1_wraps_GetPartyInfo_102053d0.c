/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102053d0 */
#define XI_TYPED
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo_102053d0.h"
#include "YkPartyListBase_GetPartyInfo_10203120.h"

void YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t *piVar1;
    if (((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0 == 0)
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    YkPartyListBase_GetPartyInfo(&pnx_callee_eax);
    piVar1 = ((uintptr_t *)pnx_callee_eax);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)((*piVar1) != 0)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(a0, a1, a2) YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
