/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101039a0 */
#define XI_TYPED
#include "gcZone_do_gcZone_set_pending_zone_id_inner_step_101039a0.h"

uint32_t gcZone_do_gcZone_set_pending_zone_id_inner_step(uint32_t arg0, uint32_t arg1)
{
    uint32_t diff = arg1 - arg0;
    g_104e0af8 = diff;
    return (diff & 0xFFFFFF00u) | 1u;
    return 0u;
}
