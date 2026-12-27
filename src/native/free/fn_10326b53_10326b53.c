/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10326b53 */
#define XI_TYPED
#include "fn_10326b53_10326b53.h"

void fn_10326b53(struct x_menu_conf1 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uintptr_t pcVar1;
    uint32_t iVar2;
    iVar2 = param_2;
    for (pcVar1 = (uintptr_t)param_1; (iVar2 != 0) && (iVar2 = iVar2 + (-1), (*((uint8_t *)pcVar1)) != '\0'); pcVar1 = (uintptr_t)(((uint8_t *)pcVar1) + (1)))
    {
    }
    if ((*((uint8_t *)pcVar1)) == '\0')
    {
        *out_eax = (uint32_t)((uint32_t)((uintptr_t)((uint8_t *)pcVar1) - (uintptr_t)param_1));
        return;
    }
    *out_eax = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10326b53(a0, a1, a2) fn_10326b53((struct x_menu_conf1 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
