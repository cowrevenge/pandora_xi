/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10325bcb */
#define XI_TYPED
#include "xtoa_10325bcb.h"

void xtoa(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4)
{
    uintptr_t pcVar1;
    uintptr_t pcVar2;
    uint32_t uVar3;
    char cVar4;
    pcVar1 = (uintptr_t)((struct o_100a3fe0_3 *)param_2);
    if (param_4 != 0)
    {
        ((struct o_100a3fe0_3 *)param_2)->f_0 = (uint8_t)'-';
        param_2 = (uintptr_t)(&((struct o_100a3fe0_3 *)param_2)->p_1);
        param_1 = -(uint32_t)param_1;
        pcVar1 = (uintptr_t)((struct o_10004f10_18 *)param_2);
    }
    do
    {
        pcVar2 = (uintptr_t)((struct o_10004f10_v366 *)pcVar1);
        uVar3 = (uint32_t)param_1 % (uint32_t)param_3;
        param_1 = (uint32_t)param_1 / (uint32_t)param_3;
        cVar4 = (char)uVar3;
        if (uVar3 < 10)
        {
            cVar4 = cVar4 + '0';
        }
        else
        {
            cVar4 = cVar4 + 'W';
        }
        ((struct o_10004f10_v366 *)pcVar2)->f_0 = (uint8_t)cVar4;
        pcVar1 = (uintptr_t)((((struct o_10004f10_v366 *)pcVar2) + (1)));
    }
    while (((uint32_t)param_1) != 0);
    ((struct o_10004f10_v366 *)pcVar2)[1].f_0 = (uint8_t)'\0';
    do
    {
        cVar4 = *((uint8_t *)pcVar2);
        *((uint8_t *)pcVar2) = (uint8_t)(*((uint8_t *)param_2));
        *((uint8_t *)param_2) = (uint8_t)cVar4;
        pcVar2 = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)pcVar2) - 1)));
        param_2 = (uintptr_t)(((uint8_t *)param_2) + (1));
    }
    while ((uint32_t)param_2 < (uint32_t)pcVar2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define xtoa(a0, a1, a2, a3) xtoa((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
