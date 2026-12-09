/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fa940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZone_set_pending_zone_id_100fa940.h"

void gcZone_set_pending_zone_id(uint32_t param)
{
XI_GLOBAL(uint32_t, 0x104df920u) = (uint16_t)((uint16_t)param);
;
}
