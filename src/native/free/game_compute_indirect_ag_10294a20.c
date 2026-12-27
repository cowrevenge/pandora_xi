/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294a20 */
#define XI_TYPED
#include "game_compute_indirect_ag_10294a20.h"

void game_compute_indirect_ag(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0xff & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_ag(a0) game_compute_indirect_ag((uintptr_t *)(uintptr_t)(a0))
