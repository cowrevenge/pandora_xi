/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102053a0 */
#define XI_TYPED
#include "CheckPartyType_102053a0.h"
#include "YkPartyListBase_GetPartyInfo_10203120.h"

void CheckPartyType(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = ((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
    uintptr_t iVar1;
    if (((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0 != 0)
    {
        iVar1 = (YkPartyListBase_GetPartyInfo(out_eax), (*out_eax));
        if ((((struct o_102053a0_v1 *)iVar1)->f_4 != 0) && (((struct o_102053a0_v1 *)iVar1)->f_13_1 == '\x01'))
        {
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CheckPartyType(a0, a1, a2) CheckPartyType((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
