/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138ec0 */
#define XI_TYPED
#include "menu_fulllog_fn_10138ec0_10138ec0.h"

void menu_fulllog_fn_10138ec0(struct o_10138ec0_0 *param_1)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    puVar2 = (uintptr_t)(&param_1->p_14);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    param_1->f_54 = (uint8_t)0;
    param_1->f_55 = (uint8_t)0;
    puVar2 = (uintptr_t)(&param_1->p_56);
    for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    param_1->f_456 = (uint16_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_fulllog_fn_10138ec0(a0) menu_fulllog_fn_10138ec0((struct o_10138ec0_0 *)(uintptr_t)(a0))
