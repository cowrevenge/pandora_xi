/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendServUpdateStart_100e7a20.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "POL_ComIdleCreateType_100f1510.h"

void gcFriendServUpdateStart(uint32_t arg, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t r = (POL_ComIdleCreateType(2u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)((pnx_esp - 0x8u)), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    (NetCellFont_InitEntry(r, 0u, 0u, arg, &pnx_callee_eax), pnx_callee_eax);
}
