/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101086a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_GNHeap_free_filled_stub_a_101086a0.h"

void call_GNHeap_free_filled_stub_a(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10108600u)(arg1);
    t2 = machine_edx;
    *out_edx = t2;
    return;
}
