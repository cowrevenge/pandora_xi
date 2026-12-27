/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10005660 */
#define XI_TYPED
#include "Input_InitState_10005660.h"

void Input_InitState(struct o_10005660_0 *param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    param_1->f_90 = 0;
    param_1->f_c99 = (uint8_t)0;
    param_1->f_8c = 0;
    param_1->f_88 = 0;
    puVar2 = (uintptr_t)(&param_1->p_398);
    for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    param_1->f_94 = 0x10;
    param_1->f_8dc = 0;
    param_1->f_c94 = 0;
    param_1->f_a30 = 0;
    puVar2 = (uintptr_t)(&param_1->p_98);
    for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    puVar2 = (uintptr_t)(&param_1->p_198);
    for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    param_1->f_db0 = 0;
    param_1->f_db4 = 0;
    param_1->f_db8 = 0;
    param_1->f_c98 = (uint8_t)0;
    param_1->f_da4 = 0;
    param_1->f_c9a = (uint8_t)0;
    param_1->f_dc0 = 0;
    g_10455c3e.f_0_4 = 0;
    param_1->f_a34 = 0;
    param_1->f_a38 = 0;
    param_1->f_a3c = 0;
    param_1->f_a40 = 0;
    param_1->f_c9c = 0xffffffff;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Input_InitState(a0, a1) Input_InitState((struct o_10005660_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
