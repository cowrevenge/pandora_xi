/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100163a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_set_global_indirect_100163a0.h"

uint32_t App_set_global_indirect(uint32_t param, uint32_t in_eax)
{
XI_GLOBAL(uint32_t, 0x104569c4u) = (uint8_t)((uint8_t)param);
;
    return (in_eax & 0xFFFFFF00u) | ((uint32_t)(uint8_t)param);
    return 0u;
}
