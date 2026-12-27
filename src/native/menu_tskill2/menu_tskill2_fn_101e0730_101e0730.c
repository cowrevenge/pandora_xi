/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0730 */
#define XI_TYPED
#include "menu_tskill2_fn_101e0730_101e0730.h"

void menu_tskill2_fn_101e0730(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    param_1 = (uint32_t)param_1 & 0xffff;
    iVar1 = ((uint32_t)param_1) - 0x1000;
    if ((((iVar1 < 0) || (7 < iVar1)) && (iVar1 = ((uint32_t)param_1) - 0x108e, (iVar1 < 0) || (7 < iVar1))) && (iVar1 = ((uint32_t)param_1) - 0x196a, (iVar1 < 0) || (7 < iVar1)))
    {
        iVar1 = -1;
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_tskill2_fn_101e0730(a0, a1) menu_tskill2_fn_101e0730((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
