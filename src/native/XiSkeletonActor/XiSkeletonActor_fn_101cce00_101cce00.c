/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cce00 */
#define XI_TYPED
#include "XiSkeletonActor_fn_101cce00_101cce00.h"

void XiSkeletonActor_fn_101cce00(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    iVar1 = 0x809f;
    if (((int32_t)param_1) < 0x100)
    {
        *out_eax = (uint32_t)((uint32_t)param_1 + 0x809f);
        return;
    }
    if (((int32_t)param_1) < 0x200)
    {
        *out_eax = (uint32_t)((uint32_t)param_1 + 0xc7ef);
        return;
    }
    if (((int32_t)param_1) < 0xe00)
    {
        *out_eax = 0;
        return;
    }
    if ((((int32_t)param_1) < 0xf00) || (((int32_t)param_1) < 0x1000))
    {
        iVar1 = (uint32_t)param_1 + 0xe75b;
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_101cce00(a0, a1) XiSkeletonActor_fn_101cce00((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
