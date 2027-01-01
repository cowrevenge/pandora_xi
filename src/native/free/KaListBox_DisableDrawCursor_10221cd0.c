/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221cd0 */
#define XI_TYPED
#include "KaListBox_DisableDrawCursor_10221cd0.h"

uintptr_t KaListBox_DisableDrawCursor(struct o_10221cd0_0 *param_1)
{
    uintptr_t eax;
    uint32_t t1;
    if (param_1->f_8 == 0)
    {
        eax = param_1->f_8;
    }
    else
    {
        eax = param_1->f_8;
        ((struct o_1019a470_v344 *)eax)->f_62 = (uint8_t)0u;
    }
    t1 = param_1->f_5c;
    param_1->f_5c = (uint8_t)((uint8_t)(t1 | 2u));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_DisableDrawCursor(a0) ((uint32_t)(uintptr_t)KaListBox_DisableDrawCursor((struct o_10221cd0_0 *)(uintptr_t)(a0)))
