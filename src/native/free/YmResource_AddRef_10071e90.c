/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071e90 */
#define XI_TYPED
#include "YmResource_AddRef_10071e90.h"

void YmResource_AddRef(uintptr_t param_1, uintptr_t eax, uintptr_t ecx, uintptr_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint16_t uVar1;
    uintptr_t piVar2;
    uintptr_t iVar3;
    while (1)
    {
        uVar1 = ((struct o_10071e90_v0 *)param_1)->f_18;
        ((struct o_10071e90_v0 *)param_1)->f_18 = (uint16_t)((((uVar1 + 1) ^ uVar1) & 0x7fff) ^ uVar1);
        piVar2 = ((struct o_10071e90_v0 *)param_1)->f_28;
        *out_eax = piVar2;
        if (piVar2 == 0)
        {
            iVar3 = 0;
            *out_edx = 0u;
        }
        else
        {
            iVar3 = ((struct o_10005a40_v6146 *)piVar2)->f_0;
            *out_edx = iVar3;
        }
        if (iVar3 == (uintptr_t)((struct o_10071e90_v0 *)param_1))
        {
            break;
        }
        param_1 = ((struct o_10005a40_v6146 *)piVar2)->f_0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_AddRef(a0, a1, a2, a3, a4, a5) YmResource_AddRef((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
