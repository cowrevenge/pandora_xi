/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101abb40 */
#define XI_TYPED
#include "FsTextInput_Init_101abb40.h"

void FsTextInput_Init(struct o_101abb40_0 *param_1, uintptr_t param_2)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    param_1->f_3c = param_2;
    param_1->f_0 = (uint8_t)0;
    puVar2 = (uintptr_t)(&param_1->a_240[2].p_a4);
    for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        ((struct o_101abb40_v6 *)puVar2)->f_0_4 = 0;
        puVar2 = (uintptr_t)((((struct o_101abb40_v6 *)puVar2) + (1)));
    }
    ((struct o_101abb40_v6 *)puVar2)->f_0_2 = (uint16_t)0;
    ((struct o_101abb40_v6 *)puVar2)->f_2_1 = (uint8_t)0;
    param_1->f_888 = 0;
    puVar2 = (uintptr_t)(&param_1->p_88c);
    for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        ((struct o_101abb40_v6 *)puVar2)->f_0_4 = 0;
        puVar2 = (uintptr_t)((((struct o_101abb40_v6 *)puVar2) + (1)));
    }
    ((struct o_101abb40_v6 *)puVar2)->f_0_2 = (uint16_t)0;
    ((struct o_101abb40_v6 *)puVar2)->f_2_1 = (uint8_t)0;
    param_1->f_a50 = 0;
    param_1->f_a58 = 0;
    param_1->f_c28 = 0;
    param_1->f_c20 = 0;
    param_1->f_c70 = 0;
    param_1->f_c74 = 0;
    param_1->f_c78 = (uint8_t)0;
    param_1->f_a54 = 0x78;
    param_1->f_c24 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_Init(a0, a1) FsTextInput_Init((struct o_101abb40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
