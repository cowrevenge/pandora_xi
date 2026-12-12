/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_BeginCapture_101cb770.h"

uint32_t YkCommon_BeginCapture(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t *out_eax)
{
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x101cb78cu: eax = in_eax; goto E_101cb78c;
    default: break;
    }
E_101cb770:
    *out_eax = (uint32_t)(int16_t)arg3;
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10017c60u)(arg1, (uint32_t)(int16_t)arg2, (uint32_t)(int16_t)arg3);
    eax = t1;
E_101cb78c:
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
