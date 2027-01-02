/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211630 */
#define XI_TYPED
#include "YkZip_checksum_10211630.h"

void YkZip_checksum(struct o_10211490_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax)
{
    char cVar1;
    uintptr_t iVar2;
    uintptr_t iVar3;
    uint32_t iVar4;
    iVar4 = 0;
    iVar2 = 0;
    iVar3 = param_3;
    if (0 < ((int)param_4))
    {
        do
        {
            if (iVar4 < 1)
            {
                iVar3 = (uint32_t)param_3 + 1;
                cVar1 = (int8_t)(*(uint8_t *)(param_3 + param_1->f_4));
                *(uint8_t *)(iVar2 + param_2) = (uint8_t)cVar1;
                if (cVar1 == '\0')
                {
                    iVar4 = (*(uint8_t *)(param_1->f_4 + iVar3)) - 1;
                    iVar3 = (uint32_t)param_3 + 2;
                }
            }
            else
            {
                *(uint8_t *)(iVar2 + param_2) = (uint8_t)0;
                iVar4 = iVar4 + (-1);
                iVar3 = param_3;
            }
            iVar2 = (uint32_t)iVar2 + 1;
            param_3 = iVar3;
        }
        while ((uint32_t)iVar2 < (uint32_t)param_4);
    }
    *out_eax = (uint32_t)(((((int32_t)((int32_t)param_1->f_c)) <= ((int32_t)iVar3)) - 1) & (uint32_t)param_4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_checksum(a0, a1, a2, a3, a4) YkZip_checksum((struct o_10211490_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
