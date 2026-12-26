/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072000 */
#define XI_TYPED
#include "YmResource_YmResource_get_first_type_entry_10072000.h"

void YmResource_YmResource_get_first_type_entry(struct o_10071fd0_0 **out_eax)
{
    struct o_10071fd0_0 *iVar1;
    struct o_10071fd0_0 *iVar2;
    iVar1 = 0;
    if (g_1047d124 == 0)
    {
        iVar2 = 0;
    }
    else
    {
        iVar2 = g_1047d124->f_0;
    }
    while (iVar2 != 0)
    {
        iVar1 = iVar2;
        if (iVar2->f_2c == 0)
        {
            iVar2 = 0;
        }
        else
        {
            iVar2 = iVar2->f_2c->f_0;
        }
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_get_first_type_entry(a0) YmResource_YmResource_get_first_type_entry((struct o_10071fd0_0 **)(uintptr_t)(a0))
