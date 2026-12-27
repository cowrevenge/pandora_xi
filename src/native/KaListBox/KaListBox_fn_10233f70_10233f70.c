/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233f70 */
#define XI_TYPED
#include "KaListBox_fn_10233f70_10233f70.h"

uintptr_t KaListBox_fn_10233f70(struct o_10233f70_0 *self, uintptr_t arg)
{
    uint32_t index = (uint32_t)arg & 0xffu;
    if (index >= 8u)
    {
        return 0u;
    }
    return self->a_68[(int32_t)index].a_0[0].f_0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_fn_10233f70(a0, a1) ((uint32_t)(uintptr_t)KaListBox_fn_10233f70((struct o_10233f70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
