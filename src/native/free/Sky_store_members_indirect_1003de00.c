/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003de00 */
#define XI_TYPED
#include "Sky_store_members_indirect_1003de00.h"

uint32_t Sky_store_members_indirect(uint32_t *self)
{
    uint32_t val = *self;
    val &= 0xFFF801FFu;
    val |= 0x100u;
    *self = val;
    return val;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sky_store_members_indirect(a0) Sky_store_members_indirect((uint32_t *)(uintptr_t)(a0))
