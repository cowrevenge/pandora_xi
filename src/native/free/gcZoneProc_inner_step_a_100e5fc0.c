/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneProc_inner_step_a_100e5fc0.h"

uint32_t gcZoneProc_inner_step_a(uint32_t pnx_entry)
{
;
    switch (pnx_entry)
    {
    case 0x100e5fccu:  goto E_100e5fcc;
    case 0x100e5fe9u:  goto E_100e5fe9;
    default: break;
    }
E_100e5fc0:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
E_100e5fcc:
        xi_st8(XI_PTR(unsigned char *, 0x2cf48u) + (0), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (184137), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (184138), (uint8_t)(0u));
    }
E_100e5fe9:
    return 1u;
    return 0u;
}
