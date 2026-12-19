/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e8c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CCritSec_Unlock_1025e8c0.h"

void CCritSec_Unlock(unsigned char *self)
{
uint32_t crit_sec = xi_ld32(self + (0));
    uint32_t target = (XI_GLOBAL(uint32_t, 0x10329188u));
    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(crit_sec));
}
