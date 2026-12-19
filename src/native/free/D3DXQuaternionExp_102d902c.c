/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d902c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXQuaternionExp_102d902c.h"

uint32_t D3DXQuaternionExp(uint32_t eax, uint32_t edx)
{
/* 0x102d902c: jmp dword ptr [0x103cc4f0] - read the slot the loader filled, jump there and let
       it return for us. No register is edited on the way out, so eax and edx are what it left. */
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103cc4f0u))), 0x10u, 0u, 0u, 0u, 0u);
    return 0u;
}
