/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0BE_merits_wrapper_100e4b80.h"

uint32_t send_0x0BE_merits_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg2 != 0u);
    *out_eax = arg1;
    *out_edx = in_edx;
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100e4b00u)(3u, t1, arg1, 0u);
    t3 = machine_edx;
    *out_edx = t3;
    return t2;
    return 0u;
}
