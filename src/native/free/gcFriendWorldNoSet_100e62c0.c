/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e62c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendWorldNoSet_100e62c0.h"
#include "gcFriendRefSet_100e6b20.h"

void gcFriendWorldNoSet(uint32_t pnx_entry, uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x100e62d6u:  goto E_100e62d6;
    default: break;
    }
E_100e62c0:
    t1 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st16(XI_PTR(unsigned char *, t1) + (304), (uint16_t)((uint16_t)arg1));
    gcFriendRefSet(0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
E_100e62d6:
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (308), (uint8_t)(0u));
    return;
}
