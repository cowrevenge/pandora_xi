/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eab80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_a_100eab80.h"

uint32_t game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_a(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uint32_t *out_eax)
{
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x100eab90u: eax = (*out_eax); goto E_100eab90;
    default: break;
    }
E_100eab80:
    *out_eax = arg3;
    t1 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x104ca3fcu))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3));
    eax = t1;
E_100eab90:
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
