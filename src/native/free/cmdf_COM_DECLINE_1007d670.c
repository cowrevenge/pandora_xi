/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007d670 */
#define XI_TYPED
#include "cmdf_COM_DECLINE_1007d670.h"
#include "YkPartyListBase_ClearInvite_102031e0.h"
#include "gcGroupSolicitResSet_100e9490.h"

void cmdf_COM_DECLINE(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    char cVar1;
    cVar1 = gcGroupSolicitResSet(((void *)(*out_ecx)), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    if (cVar1 == '\0')
    {
        *out_eax = (uint32_t)(-param_3);
        return;
    }
    if (g_106643a8 != 0)
    {
        (YkPartyListBase_ClearInvite(), 0u);
    }
    *out_eax = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_DECLINE(a0, a1, a2, a3, a4, a5, a6) cmdf_COM_DECLINE((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
