/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_YmGenerater_is_paused_flag_1004e470.h"

uint32_t YmGenerater_YmGenerater_is_paused_flag(struct YmGenerater *self, uint32_t ecx, uint32_t edx, uint32_t *out_ecx)
{
    uint32_t masked = 0u;
masked = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->field_0xd8) & 0x20000000u));
    uint32_t cl = (masked == 0x20000000u) ? 1u : 0u;
    uint32_t eax = (masked & 0xFFFFFF00u) | cl;

    /* The original zeroes ecx and then sets its low byte. ecx is not compared,
       but reproducing the final value is harmless. */
    *out_ecx = cl;

    /* edx is untouched by the original. */
    return eax;
    return eax;
}
