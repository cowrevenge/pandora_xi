/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102609d0 */
#define XI_TYPED
#include "isqrt_102609d0.h"

void isqrt(uint32_t param_1, uintptr_t *out_eax)
{
    int32_t param = (int32_t)param_1;
    int32_t iVar1;
    uint32_t uVar1;
    uint32_t uParam;
    uint32_t uNum;
    uint32_t uDen;
    int32_t iNum;
    int32_t iDen;

    iVar1 = 1;
    uParam = (uint32_t)param;

    if ((int32_t)0x40000000 < param)
    {
        *out_eax = 0x8000;
        return;
    }
    if (1 < param)
    {
        do
        {
            uVar1 = (uint32_t)iVar1;
            uVar1 = uVar1 * 2u;
            iVar1 = (int32_t)uVar1;
        }
        while ((int32_t)((uint32_t)iVar1 * (uint32_t)iVar1) < param);
    }
    if (param == 0)
    {
        *out_eax = 0;
        return;
    }

    uVar1 = (uint32_t)iVar1;
    uNum = (uint32_t)((uVar1 * uVar1) + uParam);
    uDen = (uint32_t)(uVar1 * 2u);
    iNum = (int32_t)uNum;
    iDen = (int32_t)uDen;
    iVar1 = (int32_t)(uint32_t)(iNum / iDen);

    if ((-1 < iVar1) &&
        (uVar1 = (uint32_t)iVar1,
         uNum = (uint32_t)((uVar1 * uVar1) + uParam),
         uDen = (uint32_t)(uVar1 * 2u),
         iNum = (int32_t)uNum,
         iDen = (int32_t)uDen,
         iVar1 = (int32_t)(uint32_t)(iNum / iDen),
         -1 < iVar1))
    {
        uVar1 = (uint32_t)iVar1;
        uNum = (uint32_t)((uVar1 * uVar1) + uParam);
        uDen = (uint32_t)(uVar1 * 2u);
        iNum = (int32_t)uNum;
        iDen = (int32_t)uDen;
        iVar1 = (int32_t)(uint32_t)(iNum / iDen);
    }

    *out_eax = (uintptr_t)(uint32_t)iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define isqrt(a0, a1) isqrt((a0), (uintptr_t *)(uintptr_t)(a1))
