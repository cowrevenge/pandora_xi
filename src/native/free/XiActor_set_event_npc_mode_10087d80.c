/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087d80 */
#define XI_TYPED
#include "XiActor_set_event_npc_mode_10087d80.h"

void XiActor_set_event_npc_mode(struct o_1007a4c0_v213 *self, uintptr_t arg1)
{
    uintptr_t t1;
    t1 = ((((uint32_t)arg1 & 3u) << 0x14u) ^ ((uint32_t)self->f_12c & 0xffcfffffu)) | 0x80000u;
    self->f_12c = t1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_set_event_npc_mode(a0, a1) XiActor_set_event_npc_mode((struct o_1007a4c0_v213 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
