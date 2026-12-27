/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011c900 */
#define XI_TYPED
#include "menu_cnqframe_fn_1011c900_1011c900.h"
#include "IsChar_1011da30.h"

void menu_cnqframe_fn_1011c900(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t iVar1;
    IsChar((*out_eax), &pnx_callee_eax);
    iVar1 = (int)((uint32_t)pnx_callee_eax);
    *out_eax = (uint32_t)(iVar1 == 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cnqframe_fn_1011c900(a0, a1, a2, a3) menu_cnqframe_fn_1011c900((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
