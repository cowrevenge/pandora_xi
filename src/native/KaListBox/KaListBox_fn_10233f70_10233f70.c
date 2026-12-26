/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233f70 */
#define XI_TYPED
#include "KaListBox_fn_10233f70_10233f70.h"

uint32_t KaListBox_fn_10233f70(struct x_KaListBox *self, uint32_t arg)
{
    uint32_t index = arg & 0xffu;
    if (index >= 8u)
    {
        return 0u;
    }
    return self->a_68[(int32_t)index];
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_fn_10233f70(a0, a1) KaListBox_fn_10233f70((struct x_KaListBox *)(uintptr_t)(a0), (a1))
