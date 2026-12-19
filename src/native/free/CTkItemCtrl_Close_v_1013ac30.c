/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013ac30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemCtrl_Close_v_1013ac30.h"

uint32_t CTkItemCtrl_Close_v(unsigned char *self, uint32_t arg, uint32_t in_eax)
{
    uint32_t addr = 0u;
if ((uint16_t)arg != 6u)
    {
        return in_eax;
    }

    addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3a8u));
    uint32_t al = (uint32_t)xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    al = (al & 0xFDu) | 1u;
    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((uint8_t)al));

    return (in_eax & 0xFFFFFF00u) | al;
    return 0u;
}
