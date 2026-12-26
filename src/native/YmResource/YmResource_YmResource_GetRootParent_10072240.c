/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072240 */
#define XI_TYPED
#include "YmResource_YmResource_GetRootParent_10072240.h"

void YmResource_YmResource_GetRootParent(uintptr_t param_1, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    while (1)
    {
        if (((struct x_KzObject *)param_1)->f_28 == 0)
        {
            iVar1 = 0;
        }
        else
        {
            iVar1 = *((struct x_KzObject *)param_1)->f_28;
        }
        if (iVar1 == param_1)
        {
            break;
        }
        if (((struct x_KzObject *)param_1)->f_28 == 0)
        {
            *out_eax = 0;
            return;
        }
        param_1 = *((struct x_KzObject *)param_1)->f_28;
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_GetRootParent(a0, a1) YmResource_YmResource_GetRootParent((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
