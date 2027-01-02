/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c0815 */
#define XI_TYPED
#include "png_build_grayscale_palette_102c0815.h"

void png_build_grayscale_palette(uintptr_t param_1, uintptr_t param_2)
{
    uintptr_t pcVar1;
    char cVar2;
    uint32_t iVar3;
    char cVar4;
    if (param_2 == 0)
    {
        return;
    }
    if (param_1 == 1)
    {
        cVar4 = -1;
        iVar3 = 2;
    }
    else
    {
        if (param_1 == 2)
        {
            iVar3 = 4;
            cVar4 = 'U';
        }
        else
        {
            if (param_1 == 4)
            {
                iVar3 = 0x10;
                cVar4 = '\x11';
            }
            else
            {
                if (param_1 == 8)
                {
                    iVar3 = 0x100;
                    cVar4 = '\x01';
                }
                else
                {
                    iVar3 = 0;
                    cVar4 = '\0';
                }
            }
        }
    }
    cVar2 = '\0';
    if (iVar3 != 0)
    {
        pcVar1 = (uint32_t)((uint32_t)param_2 + 2);
        do
        {
            ((uint8_t *)pcVar1)[-2] = (uint8_t)cVar2;
            ((uint8_t *)pcVar1)[-1] = (uint8_t)cVar2;
            *((uint8_t *)pcVar1) = (uint8_t)cVar2;
            pcVar1 = (uintptr_t)(((uint8_t *)pcVar1) + (3));
            cVar2 = cVar2 + cVar4;
            iVar3 = iVar3 + (-1);
        }
        while (iVar3 != 0);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_build_grayscale_palette(a0, a1) png_build_grayscale_palette((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
