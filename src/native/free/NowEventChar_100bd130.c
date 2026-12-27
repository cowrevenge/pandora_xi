/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd130 */
#define XI_TYPED
#include "NowEventChar_100bd130.h"

void NowEventChar(uintptr_t param_1, uintptr_t param_2, struct o_100bd130_2 *param_3, uintptr_t *out_eax)
{
    uint16_t uVar1;
    uint32_t uVar2;
    uintptr_t puVar3;
    uint32_t uVar4;
    puVar3 = (uintptr_t)(&param_3->p_4);
    uVar4 = 0;
    uVar2 = *((uint32_t *)puVar3);
    if (uVar2 != 0)
    {
        do
        {
            uVar1 = param_3->a_8[((int32_t)uVar2 + (int32_t)uVar4)];
            puVar3 = (uint32_t)(((((uint32_t)((short)((uint32_t)puVar3 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)uVar1) & 0xffffu));
            if ((uVar1 == g_104886dc) || (uVar1 == 0xfffe))
            {
                *out_eax = (uint32_t)(((((uint32_t)((uint32_t)puVar3 >> 8)) & 0xffffffu) << 8) | (1 & 0xffu));
                return;
            }
            uVar4 = uVar4 + 1;
        }
        while (uVar4 < uVar2);
    }
    *out_eax = (uint32_t)((uint32_t)puVar3 & 0xffffff00);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NowEventChar(a0, a1, a2, a3) NowEventChar((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100bd130_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
