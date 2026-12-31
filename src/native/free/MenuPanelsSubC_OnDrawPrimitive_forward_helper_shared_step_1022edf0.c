/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022edf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step_1022edf0.h"

uint32_t MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step(unsigned char *self, uint32_t index, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = index;

    const uint32_t count = xi_ld32(self + (0));
    *out_edx = count;

    if ((int32_t)index < (int32_t)count)
    {
        const uint32_t table = xi_ld32(self + (12));
        *out_edx = table;

        const uint32_t value = xi_ld32(XI_PTR(unsigned char *, table + (uint32_t)(index * 4u)));
        *out_eax = value;

        const uint32_t base = xi_ld32(self + (16));
        *out_edx = base;

        const uint32_t result = (uint32_t)(value + base);
        *out_eax = result;
        return result;
    }

    *out_eax = 0u;
    return 0u;
    return 0u;
}
