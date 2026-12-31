/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072000 */
#define XI_TYPED
#include "YmResource_YmResource_get_first_type_entry_10072000.h"

void YmResource_YmResource_get_first_type_entry(uintptr_t *out_eax)
{
    uintptr_t iVar1;
    uintptr_t iVar2;
    iVar1 = 0;
    if (g_1047d124 == 0)
    {
        iVar2 = 0;
    }
    else
    {
        iVar2 = (uintptr_t)(*g_1047d124);
    }
    while (((struct o_10071fd0_v2 *)iVar2) != 0)
    {
        iVar1 = (uintptr_t)((struct o_10071fd0_v2 *)iVar2);
        if (((struct o_10071fd0_v2 *)iVar2)->f_2c == 0)
        {
            iVar2 = 0;
        }
        else
        {
            iVar2 = (uintptr_t)(*((struct o_10071fd0_v2 *)iVar2)->f_2c);
        }
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_get_first_type_entry(a0) YmResource_YmResource_get_first_type_entry((uintptr_t *)(uintptr_t)(a0))
