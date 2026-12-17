/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "vec4_copy_wrapper_a_1026e1f0.h"
#include "vec4_copy_1027a720.h"

uint32_t vec4_copy_wrapper_a(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    *out_eax = arg1 + 0x68u;
    *out_edx = in_edx;
    t1 = (vec4_copy(XI_CAST(uint32_t *, arg2), XI_CAST(uint32_t *, arg1 + 0x68u)), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
