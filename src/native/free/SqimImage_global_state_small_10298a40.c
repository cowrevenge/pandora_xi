/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqimImage_global_state_small_10298a40.h"

uint32_t SqimImage_global_state_small(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = (in_eax & 0xFFFFFF00u) | (uint8_t)param_1;
    *out_ecx = (in_ecx & 0xFFFFFF00u) | (uint8_t)param_2;

    XI_GLOBAL(uint32_t, 0x109a282du) = (uint8_t)((uint8_t)param_1);
;
    XI_GLOBAL(uint32_t, 0x109a282cu) = (uint8_t)((uint8_t)param_2);
;

    return in_eax;
    return 0u;
}
