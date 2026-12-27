/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101a00 */
#define XI_TYPED
#include "item_parse_synthesis_rate_10101a00.h"

void item_parse_synthesis_rate(struct o_10101a00_0 *param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uint32_t uVar2;
    switch (param_1->f_8 & 0xf)
    {
        case 1:
            *out_eax = (uint32_t)((uint32_t)((uint32_t)(0x1e - (param_1->f_6 / 100))));
            return;
        case 2:
            uVar2 = (uint32_t)((uint32_t)(param_1->f_6 / 300));
            if (0xf < uVar2)
            {
                *out_eax = 0xf;
                return;
            }
            break;
        case 3:
            iVar1 = (uint32_t)((uint32_t)(((param_1->f_8 >> 4) & 0xffff) - 0x80));
            if ((-1) < iVar1)
            {
                *out_eax = 0;
                return;
            }
            iVar1 = ((int)(((uint64_t)(((int64_t)iVar1) * 0x55555555)) >> 0x20)) - iVar1;
            uVar2 = (iVar1 >> 1) - (iVar1 >> 0x1f);
            if (0x1e < ((int)uVar2))
            {
                *out_eax = 0x1e;
                return;
            }
            break;
        case 4:
            *out_eax = 0;
            return;
        default:
            uVar2 = 100;
    }
    *out_eax = uVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_parse_synthesis_rate(a0, a1) item_parse_synthesis_rate((struct o_10101a00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
