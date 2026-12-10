/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_fn_10233f70_10233f70.h"

uint32_t KaListBox_fn_10233f70(struct KaListBox *self, uint32_t arg)
{
uint32_t index = arg & 0xffu;
    if (index >= 8u)
    {
        return 0u;
    }
    return xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + index * 4u + 0x68u));
    return 0u;
}
