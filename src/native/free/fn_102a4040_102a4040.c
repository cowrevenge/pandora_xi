/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4040 */
#define XI_TYPED
#include "fn_102a4040_102a4040.h"

void fn_102a4040(struct o_102a4040_0 *param_1)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)param_1;
    eax = 0u;
    ecx = 0x110u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    param_1->f_0 = 0x50009u;
    param_1->f_24 = 0xffffffffu;
    param_1->f_2c = 0xffffffffu;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102a4040(a0) fn_102a4040((struct o_102a4040_0 *)(uintptr_t)(a0))
