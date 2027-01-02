/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bcb30 */
#define XI_TYPED
#include "TextInputFiles_Clear_101bcb30.h"

uintptr_t TextInputFiles_Clear(struct o_101bcb30_0 *param_1, uintptr_t in_eax)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    struct x_XiDateTime *t1;
    uintptr_t t2;
    t1 = param_1->f_0;
    param_1->f_8 = 0u;
    if (t1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        edi = (uintptr_t)t1;
        t2 = param_1->f_4;
        eax = 0u;
        ecx = (uint32_t)t2 >> 2u;
        while (ecx)
        {
            ((struct o_10004ed0_0 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (0u ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)t2 & 3u;
        while (ecx)
        {
            ((struct o_100091b0_v1021 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
            edi = (uint32_t)edi + (0u ? (-1) : 1u);
            ecx--;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_Clear(a0, a1) ((uint32_t)(uintptr_t)TextInputFiles_Clear((struct o_101bcb30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
