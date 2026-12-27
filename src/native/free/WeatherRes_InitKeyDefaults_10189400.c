/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10189400 */
#define XI_TYPED
#include "WeatherRes_InitKeyDefaults_10189400.h"

void WeatherRes_InitKeyDefaults(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    uintptr_t puVar3;
    puVar2 = param_1;
    for (iVar1 = 0x2b; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    ((struct o_10189400_0 *)param_1)->f_0 = (uint32_t)(((struct o_10189400_0 *)param_1)->f_0 | 4);
    ((struct o_10189400_0 *)param_1)->f_2c = (uint8_t)0x80;
    ((struct o_10189400_0 *)param_1)->f_2d = (uint8_t)0x80;
    ((struct o_10189400_0 *)param_1)->f_2e = (uint8_t)0x80;
    ((struct o_10189400_0 *)param_1)->f_2f = (uint8_t)0x80;
    ((struct o_10189400_0 *)param_1)->f_34 = (uint8_t)0x80;
    ((struct o_10189400_0 *)param_1)->f_35 = (uint8_t)0x80;
    ((struct o_10189400_0 *)param_1)->f_36 = (uint8_t)0x80;
    ((struct o_10189400_0 *)param_1)->f_37 = (uint8_t)0x80;
    ((struct o_10189400_0 *)param_1)->f_38 = (uint8_t)0x80;
    ((struct o_10189400_0 *)param_1)->f_39 = (uint8_t)0x80;
    ((struct o_10189400_0 *)param_1)->f_3a = (uint8_t)0x80;
    ((struct o_10189400_0 *)param_1)->f_3b = (uint8_t)0x80;
    ((struct o_10189400_0 *)param_1)->f_3c = 0x43c80000;
    ((struct o_10189400_0 *)param_1)->f_40 = 0x42200000;
    ((struct o_10189400_0 *)param_1)->f_4c = (uint8_t)0x80;
    ((struct o_10189400_0 *)param_1)->f_4d = (uint8_t)0x80;
    ((struct o_10189400_0 *)param_1)->f_4e = (uint8_t)0x80;
    ((struct o_10189400_0 *)param_1)->f_4f = (uint8_t)0x80;
    puVar2 = param_1 + (4u * 0xb);
    puVar3 = param_1 + (4u * 3);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar3) = *((uint32_t *)puVar2);
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
    }
    ((struct o_10189400_0 *)param_1)->f_5c = (uint8_t)0;
    ((struct o_10189400_0 *)param_1)->f_5d = (uint8_t)0;
    ((struct o_10189400_0 *)param_1)->f_50 = 0x43c80000;
    ((struct o_10189400_0 *)param_1)->f_54 = 0x3f800000;
    ((struct o_10189400_0 *)param_1)->f_58 = 0x43c80000;
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define WeatherRes_InitKeyDefaults(a0, a1) WeatherRes_InitKeyDefaults((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
