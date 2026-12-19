/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eaba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_100eaba0.h"

uint32_t game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uint32_t *out_eax)
{
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x100eabb0u: eax = (*out_eax); goto E_100eabb0;
    default: break;
    }
E_100eaba0:
    *out_eax = arg3;
    t1 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x104ca3fcu))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3));
    eax = t1;
E_100eabb0:
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
