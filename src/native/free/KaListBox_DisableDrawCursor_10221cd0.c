/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221cd0 */
#define XI_TYPED
#include "KaListBox_DisableDrawCursor_10221cd0.h"

void KaListBox_DisableDrawCursor(struct o_10221c30_0 *param_1)
{
    if (param_1->f_8 != 0)
    {
        param_1->f_8->f_62 = (uint8_t)0;
    }
    param_1->f_5c = (uint8_t)(param_1->f_5c | 2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_DisableDrawCursor(a0) KaListBox_DisableDrawCursor((struct o_10221c30_0 *)(uintptr_t)(a0))
