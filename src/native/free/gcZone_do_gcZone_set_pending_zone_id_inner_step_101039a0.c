/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101039a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZone_do_gcZone_set_pending_zone_id_inner_step_101039a0.h"

uint32_t gcZone_do_gcZone_set_pending_zone_id_inner_step(uint32_t arg0, uint32_t arg1)
{
const uint32_t diff = arg1 - arg0;
    XI_GLOBAL(uint32_t, 0x104e0af8u) = (uint32_t)(diff);
;

    return (diff & 0xFFFFFF00u) | 1u;
    return 0u;
}
