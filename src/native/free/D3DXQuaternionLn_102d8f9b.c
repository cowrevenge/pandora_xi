/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d8f9b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXQuaternionLn_102d8f9b.h"

uint32_t D3DXQuaternionLn(uint32_t eax, uint32_t edx)
{
/* 0x102d8f9b: jmp dword ptr [0x103cc4ec] - read the slot the loader filled, jump there and let
       it return for us. No register is edited on the way out, so eax and edx are what it left. */
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103cc4ecu))), 0x10u, 0u, 0u, 0u, 0u);
    return 0u;
}
