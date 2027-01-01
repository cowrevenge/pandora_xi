/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fa940 */
#define XI_TYPED
#include "gcZone_set_pending_zone_id_100fa940.h"

uint32_t gcZone_set_pending_zone_id(uint32_t param, uintptr_t in_eax)
{
    g_104df920.f_0_2 = (uint16_t)((uint16_t)param);
    return ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)param);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZone_set_pending_zone_id(a0, a1) gcZone_set_pending_zone_id((a0), (uintptr_t)(uintptr_t)(a1))
