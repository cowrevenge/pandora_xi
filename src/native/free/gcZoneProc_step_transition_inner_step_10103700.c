/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneProc_step_transition_inner_step_10103700.h"

uint32_t gcZoneProc_step_transition_inner_step(uint32_t global, uint32_t *param)
{
if (global == 0u)
    {
        return 0u;
    }

    const uint32_t value = xi_ld32(XI_PTR(unsigned char *, global) + (1080));
    *(uint32_t *)((char *)(param) + 0u) = (uint32_t)(value);
;
    return (value & 0xFFFFFF00u) | 1u;
    return 0u;
}
