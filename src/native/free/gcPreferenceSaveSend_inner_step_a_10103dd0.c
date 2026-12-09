/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPreferenceSaveSend_inner_step_a_10103dd0.h"

uint32_t gcPreferenceSaveSend_inner_step_a(uint32_t unused_arg0, uint32_t value, uint32_t eax)
{
(void)unused_arg0;

    uint32_t x = value;

    /* lea eax, [eax + eax*4 + 5] */
    x = (uint32_t)(x + x * 4u + 5u);

    /* lea eax, [eax + eax*4] */
    x = (uint32_t)(x + x * 4u);

    /* add eax, eax */
    x = (uint32_t)(x + x);

    /* cmp eax, 0x40 / seta al: preserve upper 31 bits, set low byte by unsigned > */
    return (x & 0xFFFFFF00u) | (x > 0x40u ? 1u : 0u);
    return 0u;
}
