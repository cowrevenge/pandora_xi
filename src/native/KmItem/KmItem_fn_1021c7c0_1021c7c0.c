/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_fn_1021c7c0_1021c7c0.h"

void KmItem_fn_1021c7c0(struct KmItem *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax)
{
uint32_t t1;

    t1 = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10666e74u));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(arg1, arg2, arg3, t1);
    return;
}
